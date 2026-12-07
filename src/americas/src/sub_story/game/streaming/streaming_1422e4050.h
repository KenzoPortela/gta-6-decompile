#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_14100c570.h"

#define FD_SLOTS_class_1461b1ca0 FD_SLOTS_class_1461b1c30
struct class_1461b1ca0_vtbl { FD_SLOTS_class_1461b1ca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1ca0_vtbl) == 64, "");
#define FD_FIELDS_class_1461b1ca0 FD_FIELDS_class_1461b1c30 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[36];
struct class_1461b1ca0 { union { struct class_1461b1ca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b1ca0 
#ifdef __cplusplus
int32_t vf1(void *a2, void *a3, struct s_1400189b0_35 *a4); int32_t vf2(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1ca0) == 48, "");

struct class_1461b1ca0;

extern const uint8_t g_1461b1ca0[];

void sub_1422e4050(uint64_t a1, struct class_1461b1ca0 *a2);

#ifdef __cplusplus
}
#endif
