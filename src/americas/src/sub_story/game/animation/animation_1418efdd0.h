#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#define s_1418efdd0_32 s_1400d1530_33
#define s_144eb7730_2 s_140006c10_32

#define FD_SLOTS_class_1465e5ec0 FD_SLOTS_class_1465e5e40
struct class_1465e5ec0_vtbl { FD_SLOTS_class_1465e5ec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5ec0_vtbl) == 120, "");
#define FD_FIELDS_class_1465e5ec0 FD_FIELDS_class_1465e5e40 \
    uint64_t f0x2060_64;  \
    uint8_t _pad_0x2068[24]; \
    uint64_t f0x2080_64;  \
    uint8_t _pad_0x2088[22360]; \
    uint64_t f0x77e0_64;
struct class_1465e5ec0 { union { struct class_1465e5ec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e5ec0 
#ifdef __cplusplus
int8_t vf1(struct s_14001de10_33 *a2); int8_t vf10(void *a2, void *a3, struct s_140005a50_0 *a4); struct class_1465e5ec0 * ctor(); struct class_1465e5ec0 * deleting_dtor(uint32_t a2); uint64_t vf6(uint64_t a2, struct s_140006c10_32 *a3, uint32_t a4); void * vf12(); void vf14(struct class_146696f80 *a2); void vf5(uint64_t a2, struct s_14183b920_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7); void vf8(uint64_t a2, struct s_14183b920_2 *a3, struct s_140003fc0_0 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5ec0) == 30696, "");
struct s_1418efe30_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[25448];
    uint8_t f0x6390_8;
    uint8_t _pad_0x6391[127];
    uint8_t f0x6410_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418efe30_0) == 25617, "");

struct class_1465e5ec0;
struct s_1418efe30_0;
struct s_140006c10_32;

void sub_1418efe30(struct s_1418efe30_0 *a1);

#ifdef __cplusplus
}
#endif
