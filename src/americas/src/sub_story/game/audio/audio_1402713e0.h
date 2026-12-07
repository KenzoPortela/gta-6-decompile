#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#define s_1402713e0_32 s_1400016d0_33
#define s_140271470_32 s_1400016d0_33
#define s_140271470_40 s_1400016d0_33
#define s_140271d60_0 s_1400016d0_33
#define s_140271e20_0 s_1400016d0_33
#define s_140271e20_2 s_1400016d0_33
#define s_1402726b0_1 s_1400016d0_33
#define s_1402726b0_33 s_1400016d0_33
#define s_140272870_32 s_1400016d0_33
#define s_140272870_34 s_1400016d0_33
#define s_140271470_37 s_14000e2a0_36
#define s_1402720a0_1 s_14000e2a0_36
#define s_1402726b0_2 s_14000e2a0_36
#define s_140272870_1 s_14000e2a0_36
#define s_140272a20_0 s_14000e2a0_36
#define s_140272a20_1 s_14000e2a0_36
#define s_1402713e0_33 s_1400778c0_32
#define s_140271470_33 s_140001440_34
#define s_140271470_35 s_140006c10_32
#define s_140271470_36 s_140006c10_32
#define s_140271470_38 s_140007de0_32
#define s_140271470_39 s_14000b0e0_35
#define s_140271470_41 s_1400778c0_32
#define s_140271470_42 s_140006c10_32
#define s_140271470_44 s_140271470_43
#define s_140271e20_32 s_140090e10_37
#define s_140271e20_33 s_140001340_33
#define s_140271e20_34 s_14003cf60_32
#define s_140272090_0 s_140088aa0_34
#define s_1402720a0_32 s_140001440_34
#define s_1402726b0_32 s_14025d7f0_36
#define s_140272870_33 s_14025d7f0_36
#define s_140272a20_32 s_14000b0e0_35
#define s_144eb6c10_0 s_14000e2a0_36
#define s_14513ba80_0 s_14000e2a0_36

#define FD_SLOTS_class_1465435f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465435f0_vtbl { FD_SLOTS_class_1465435f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465435f0_vtbl) == 32, "");
#define FD_SLOTS_class_1466cd2f0 FD_SLOTS_class_1466cd890
struct class_1466cd2f0_vtbl { FD_SLOTS_class_1466cd2f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466cd2f0_vtbl) == 136, "");
#define FD_FIELDS_class_1465435f0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[8]; \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[44]; \
            uint16_t f0x60_16; \
            uint64_t f0x62_64; \
            uint16_t f0x6a_16; \
            uint8_t _pad_0x6c[44]; \
            uint32_t f0x98_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint64_t f0x28_64; \
        }; \
    };
struct class_1465435f0 { union { struct class_1465435f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465435f0 
#ifdef __cplusplus
int32_t vf1(uint64_t a2, uint32_t a3); struct class_1465435f0 * ctor(); struct class_1465435f0 * vf0(uint32_t a2); void sub_143d13af0(); void sub_143d13af0(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465435f0) == 156, "");
#define FD_FIELDS_class_1466cd2f0 FD_FIELDS_class_1466cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[4]; \
            uint8_t f0x30_8; \
            uint8_t f0x31_8; \
            uint8_t f0x32_8; \
            uint8_t _pad_0x33[1]; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[3]; \
            uint32_t f0x44_32; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            uint32_t f0x4c_32; \
            uint32_t f0x50_32; \
            uint8_t f0x54_8; \
            uint8_t _pad_0x55[3]; \
            uint32_t f0x58_32; \
            uint16_t f0x5c_16; \
            uint8_t _pad_0x5e[2]; \
            uint8_t f0x60_8; \
            uint8_t f0x61_8; \
            uint8_t f0x62_8; \
            uint8_t f0x63_8; \
            uint8_t _pad_0x64[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[4]; \
            uint16_t f0x30_16; \
            uint8_t _pad1_0x32[2]; \
            uint64_t f0x34_64; \
            uint8_t _pad1_0x3c[12]; \
            uint64_t f0x48_64; \
            uint8_t _pad1_0x50[8]; \
            uint64_t f0x58_64; \
            uint32_t f0x60_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x2c[32]; \
            uint64_t f0x4c_64; \
            uint8_t _pad2_0x54[8]; \
            uint32_t f0x5c_32; \
        }; \
    };
struct class_1466cd2f0 { union { struct class_1466cd2f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466cd2f0 
#ifdef __cplusplus
__regs_t vf12(struct s_1402713e0_1 *a2); struct class_1466cd2f0 * ctor(struct s_1400016d0_33 *a2); struct class_1466cd2f0 * deleting_dtor(uint32_t a2); uint64_t vf4(); void vf15(struct s_14000cce0_43 *a2, struct s_1402fe6e0_2 *a3); void vf3(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466cd2f0) == 104, "");
struct s_1402713e0_1 {
    uint8_t _pad_0x0[5616];
    uint32_t f0x15f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402713e0_1) == 5620, "");
struct s_140271470_34 {
    uint8_t _pad_0x0[1488];
    uint16_t f0x5d0_16;
    uint8_t _pad_0x5d2[6];
    uint16_t f0x5d8_16;
    uint8_t _pad_0x5da[270];
    uint16_t f0x6e8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271470_34) == 1770, "");
struct s_140271470_43 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271470_43) == 24, "");
struct s_140271470_45 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271470_45) == 104, "");
struct s_140271470_46 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271470_46) == 88, "");
struct s_140271470_47 {
    uint8_t _pad_0x0[305];
    uint8_t f0x131_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271470_47) == 306, "");
struct s_140271470_48 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271470_48) == 1800, "");
struct s_140271470_49 {
    uint8_t _pad_0x0[5776];
    union { uint32_t f0x1690_32; float f0x1690_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271470_49) == 5780, "");
struct s_140271d60_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[236];
            uint16_t f0xec_16;
            uint8_t _pad_0xee[142];
            union { uint32_t f0x17c_32; float f0x17c_f32; };
            uint8_t _pad_0x180[60];
            uint16_t f0x1bc_16;
            uint8_t _pad_0x1be[142];
            union { uint32_t f0x24c_32; float f0x24c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[236];
            uint32_t f0xec_32;
            uint8_t _pad1_0xf0[204];
            uint32_t f0x1bc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271d60_32) == 592, "");
struct s_1402720a0_2 {
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402720a0_2) == 284, "");
#define s_140271460_0 class_1465435f0
#define s_140271470_0 class_1466cd2f0
#define s_1402720a0_0 class_1466cd2f0
#define s_140272870_0 class_1466cd2f0

struct class_1466cd2f0;
struct s_1402713e0_1;
#define s_140271460_0 class_1465435f0
struct class_1465435f0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140088aa0_34;
struct s_14000e2a0_36;
struct s_1402720a0_2;
struct s_1400016d0_33;
struct s_14000e2a0_36;
struct s_14000e2a0_36;
struct s_14000e2a0_36;
struct s_14000e2a0_36;
struct s_14000e2a0_36;
struct s_14000e2a0_36;

void sub_140271460(struct s_140271460_0 *a1, uint8_t a2);
void sub_140271470(struct class_1466cd2f0 *a1, uint8_t a2);
int32_t sub_140271d60(struct s_140271d60_0 *a1);
int32_t sub_140271e20(struct s_140271e20_0 *a1, void *a2, struct s_140271e20_2 *a3);
int32_t sub_140272050(uint32_t a1, uint8_t a2);
int8_t sub_140272070(struct s_14513ba80_0 *a1, uint8_t a2, uint8_t a3);
int8_t sub_140272090(struct s_140272090_0 *a1);
void sub_1402720a0(struct class_1466cd2f0 *a1, struct s_1402720a0_1 *a2, struct s_1402720a0_2 *a3, void *a4, uint32_t a5);
int32_t sub_140272630(uint8_t a1, uint32_t a2);
void sub_1402726b0(void *a1, struct s_1402726b0_1 *a2, struct s_1402726b0_2 *a3, uint8_t a4);
int32_t sub_140272770(struct s_144eb6c10_0 *a1, uint32_t a2, void *a3);
int32_t sub_1402727c0(struct s_144eb6c10_0 *a1, uint32_t a2, void *a3);
void sub_140272870(struct class_1466cd2f0 *a1, struct s_140272870_1 *a2);
int32_t sub_140272a20(struct s_140272a20_0 *a1, struct s_140272a20_1 *a2, uint8_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
