#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655c420 FD_SLOTS_class_14655c360
struct class_14655c420_vtbl { FD_SLOTS_class_14655c420 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c420_vtbl) == 16, "");
#define FD_FIELDS_class_14655c420 FD_FIELDS_class_14655c360 \
    uint8_t _pad_0x20[140]; \
    uint8_t f0xac_8; \
    uint8_t _pad_0xad[3];
struct class_14655c420 { union { struct class_14655c420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c420 
#ifdef __cplusplus
struct class_14655c420 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c420) == 176, "");

struct class_14655c420;

extern const uint8_t g_14655c420[];

struct class_14655c420 *sub_143e52b90(void);
void sub_143e52bc0(uint64_t a1, struct class_14655c420 *a2);

#ifdef __cplusplus
}
#endif
