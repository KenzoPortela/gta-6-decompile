#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#define s_140112f90_1 s_140004ce0_1

#define FD_SLOTS_class_14667b510 FD_SLOTS_class_14667b850 \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34;
struct class_14667b510_vtbl { FD_SLOTS_class_14667b510 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667b510_vtbl) == 280, "");
#define FD_FIELDS_class_14667b510 FD_FIELDS_class_14667b850
struct class_14667b510 { union { struct class_14667b510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667b510 
#ifdef __cplusplus
int32_t vf6(void *a2, uint128_t a3); int8_t vf15(struct s_14017e0b0_1 *a2); int8_t vf23(struct s_1402bc310_32 *a2); int8_t vf3(); struct class_14667b510 * ctor(); struct class_14667b510 * ctor(uint64_t x1); struct class_14667b510 * ctor_2(void *a2); struct class_14667b510 * deleting_dtor(uint32_t a2); uint128_t vf26(void *a2); uint64_t vf32(int32_t a2); uint64_t vf33(uint128_t a2, uint128_t a3, uint128_t a4); uint64_t vf4(void *a2); uint64_t vf5(void *a2); void * vf30(int32_t a2, uint8_t a3); void dtor(); void dtor(uint64_t x1); void vf12(uint64_t a2, uint32_t a3); void vf2(); void vf24();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667b510) == 408, "");
struct s_1401132d0_0 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401132d0_0) == 10, "");

struct s_140004ce0_1;
struct s_1401132d0_0;

void sub_140112f90(void *a1, struct s_140112f90_1 *a2, void *a3);
void sub_1401132d0(struct s_1401132d0_0 *a1, uint16_t a2, uint16_t a3, uint16_t a4);

#ifdef __cplusplus
}
#endif
