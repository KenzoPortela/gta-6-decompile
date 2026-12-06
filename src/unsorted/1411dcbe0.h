#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411dcbe0_33 s_14001b020_1
#define s_1411dcbe0_34 s_140212c70_34
#define s_1411dcd10_0 s_14004cb50_0
#define s_1411dcd60_33 s_14004cba0_33
#define s_1411dcd60_34 s_14001b020_1
#define s_1411dce70_32 s_140001550_32
#define s_1411dce70_33 s_140003a10_33
#define s_1411dce70_34 s_140003fc0_33

#define FD_SLOTS_class_146546310 \
    fn_t vf0_deleting_dtor;
struct class_146546310_vtbl { FD_SLOTS_class_146546310 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546310_vtbl) == 8, "");
#define FD_FIELDS_class_146546310 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[12]; \
    uint64_t f0x38_64;  \
    uint8_t _pad_0x40[40]; \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    uint64_t f0x70_64;  \
    uint8_t _pad_0x78[24]; \
    uint32_t f0x90_32; \
    uint16_t f0x94_16; \
    uint8_t f0x96_8;
struct class_146546310 { union { struct class_146546310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146546310 
#ifdef __cplusplus
struct class_146546310 * ctor(); struct class_146546310 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146546310) == 151, "");
struct s_1411dcd60_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dcd60_0) == 16, "");
struct s_1411dcd60_32 {
    uint8_t _pad_0x0[1680];
    uint64_t f0x690_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dcd60_32) == 1688, "");
struct s_1411dcdb0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[264];
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dcdb0_32) == 273, "");
#define s_1411dcd10_2 class_1465450a0
#define s_1411dcbe0_32 class_146628a10

struct class_1465450a0;
struct class_146546310;
struct s_14004cb50_0;
#define s_1411dcd10_2 class_1465450a0
struct class_1465450a0;
struct s_1411dcd60_0;

extern const uint8_t g_146385eb0[];
extern const uint8_t g_1465450a0[];
extern uint32_t g_1492e1c80;

uint64_t sub_1411dcbe0(void *a1, uint64_t a2, uint32_t a3, struct class_1465450a0 *a4);
uint64_t sub_1411dcd10(struct s_1411dcd10_0 *a1, uint64_t a2, struct s_1411dcd10_2 *a3);
void sub_1411dcd60(struct s_1411dcd60_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
