#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14434c4d0.h"

#define FD_SLOTS_class_1465e9580 FD_SLOTS_class_1465e7d80
struct class_1465e9580_vtbl { FD_SLOTS_class_1465e9580 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9580_vtbl) == 32, "");
#define FD_FIELDS_class_1465e9580 FD_FIELDS_class_1465e7d80 \
    uint8_t _pad_0x14[140];
struct class_1465e9580 { union { struct class_1465e9580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e9580 
#ifdef __cplusplus
struct class_1465e9580 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9580) == 160, "");

struct class_1465e9580;

extern const uint8_t g_1465e9580[];

struct class_1465e9580 *sub_14434cb70(void);
void sub_14434cbb0(uint64_t a1, struct class_1465e9580 *a2);

#ifdef __cplusplus
}
#endif
