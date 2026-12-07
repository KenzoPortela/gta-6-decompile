#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a570.h"

#define FD_SLOTS_class_146483730 FD_SLOTS_class_14647d1d0
struct class_146483730_vtbl { FD_SLOTS_class_146483730 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483730_vtbl) == 40, "");
#define FD_FIELDS_class_146483730 FD_FIELDS_class_14647d1d0 \
    uint8_t _pad_0x12[6]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146483730 { union { struct class_146483730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483730 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483730) == 32, "");

struct class_146483730;

extern const uint8_t g_146483730[];

struct class_146483730 *sub_14364aae0(void);

#ifdef __cplusplus
}
#endif
