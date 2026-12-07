#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#define s_1405e6810_0 s_1400016d0_33
#define s_1405e69a0_2 s_1400016d0_33
#define s_1405e69a0_32 s_140163360_0
#define s_1405e69a0_33 s_1400019e0_34
#define s_1405e69a0_34 s_14000e2a0_37
#define s_1405e6ae0_0 s_140163360_0

#define FD_SLOTS_class_1463a2410 FD_SLOTS_class_1463a2290
struct class_1463a2410_vtbl { FD_SLOTS_class_1463a2410 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2410_vtbl) == 128, "");
#define FD_FIELDS_class_1463a2410 FD_FIELDS_class_1463a2290 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;
struct class_1463a2410 { union { struct class_1463a2410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a2410 
#ifdef __cplusplus
int32_t vf13(); struct class_1463a2410 * ctor(); struct class_1463a2410 * deleting_dtor(uint32_t a2); uint64_t vf11(uint32_t a2); uint64_t vf14(); uint64_t vf2(struct s_141fe8000_1 *a2); uint64_t vf5(struct s_141fe8000_1 *a2); uint64_t vf7(void *a2); void * vf10(void *a2, uint64_t a3); void * vf8(void *a2, uint64_t a3); void * vf9(void *a2, uint64_t a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2410) == 56, "");
struct s_1405e6910_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e6910_1) == 20, "");
struct s_1405e6910_32 {
    uint8_t _pad_0x0[560];
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e6910_32) == 564, "");
struct s_1405e6910_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e6910_33) == 20, "");

struct class_1463a2410;
struct class_1463a25f0;
struct s_1400016d0_33;
struct s_1405e6910_1;
struct s_1400016d0_33;
struct s_140163360_0;

int8_t sub_1405e6810(struct s_1405e6810_0 *a1, void *a2, float a3, uint8_t a4, uint32_t a5);
uint64_t class_1463a2410__vf4(struct class_1463a2410 *self, struct s_1405e6910_1 *a2);
void *sub_1405e6970(struct class_1463a2410 *a1, struct s_1405e6ae0_0 *a2);
int8_t class_1463a25f0__vf23(struct class_1463a25f0 *self, void *a2, struct s_1405e69a0_2 *a3);

#ifdef __cplusplus
}
#endif
