#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140067880.h"

#define FD_SLOTS_class_146370990 FD_SLOTS_class_1463720d0
struct class_146370990_vtbl { FD_SLOTS_class_146370990 } __attribute__((packed));
_Static_assert(sizeof(struct class_146370990_vtbl) == 256, "");
#define FD_FIELDS_class_146370990 FD_FIELDS_class_1463720d0 \
    uint8_t _pad_0x38[8]; \
    uint8_t f0x40_8; \
    uint8_t _pad_0x41[7];
struct class_146370990 { union { struct class_146370990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146370990 
#ifdef __cplusplus
float vf22(); int32_t vf20(struct s_142d1a290_1 *a2); int32_t vf3(void *a2, struct s_1411a15b0_2 *a3); int32_t vf4(void *a2, struct s_140067900_2 *a3); int8_t vf7(void *a2, void *a3, struct s_142d1a110_3 *a4); struct class_146370990 * ctor(); uint64_t vf23(struct s_142d1a310_1 *a2); void vf19(struct s_14195ae20_1 *a2, struct s_1406604a0_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146370990) == 72, "");
struct s_140067750_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[784];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140067750_0) == 840, "");

struct s_140067750_0;

void sub_140067750(struct s_140067750_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
