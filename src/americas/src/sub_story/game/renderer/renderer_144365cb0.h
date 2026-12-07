#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14032c340.h"

#define FD_SLOTS_class_1465e2720 FD_SLOTS_class_1465e1ef0
struct class_1465e2720_vtbl { FD_SLOTS_class_1465e2720 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2720_vtbl) == 160, "");
#define FD_FIELDS_class_1465e2720 FD_FIELDS_class_1465e1ef0 \
    uint8_t _pad_0x1c[20];
struct class_1465e2720 { union { struct class_1465e2720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e2720 
#ifdef __cplusplus
struct class_1465e2720 * ctor(uint32_t a2); struct class_1465e2720 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2720) == 48, "");

struct class_1465e2720;

extern const uint8_t g_1465e2720[];

uint64_t class_1465e2720__vf17(void);

#ifdef __cplusplus
}
#endif
