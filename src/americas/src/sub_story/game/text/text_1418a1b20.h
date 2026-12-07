#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#define s_1418a1b20_32 s_1402bf490_0

#define FD_SLOTS_class_146636810 FD_SLOTS_class_146636500
struct class_146636810_vtbl { FD_SLOTS_class_146636810 } __attribute__((packed));
_Static_assert(sizeof(struct class_146636810_vtbl) == 24, "");
#define FD_FIELDS_class_146636810 FD_FIELDS_class_146636500 \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64;  \
    union { uint64_t f0x38_64; struct class_146636828 *f0x38_p; }; \
    uint64_t f0x40_64;  \
    uint8_t f0x48_8; \
    uint8_t _pad_0x49[7]; \
    uint64_t f0x50_64; \
    uint64_t f0x58_64;
struct class_146636810 { union { struct class_146636810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146636810 
#ifdef __cplusplus
int32_t vf1(); struct class_146636810 * ctor(struct class_146636410 *a2, struct class_1466366f0 *a3, uint64_t a4); struct class_146636810 * deleting_dtor(uint32_t a2); void dtor(); void vf2(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146636810) == 96, "");
#define s_1418a1b20_33 class_146568df0
#define s_1418a1b20_0 class_146636410
#define s_1418a1b20_1 class_1466365e0

#define s_1418a1b20_0 class_146636410
struct class_146636410;
#define s_1418a1b20_1 class_1466365e0
struct class_1466365e0;

void *sub_1418a1b20(struct s_1418a1b20_0 *a1, struct s_1418a1b20_1 *a2, uint32_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
