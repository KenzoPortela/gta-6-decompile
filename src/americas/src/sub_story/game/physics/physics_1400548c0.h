#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#define s_1400548c0_32 s_140001550_32
#define s_1400548c0_35 s_1400019e0_34

#define FD_SLOTS_class_1465e5e40 FD_SLOTS_class_1465e5e30 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11__purecall; \
    fn_t vf12__purecall; \
    fn_t vf13; \
    fn_t vf14;
struct class_1465e5e40_vtbl { FD_SLOTS_class_1465e5e40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5e40_vtbl) == 120, "");
#define FD_FIELDS_class_1465e5e40 FD_FIELDS_class_1465e5e30 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x89c[4]; \
            uint32_t f0x8a0_32; \
            uint32_t f0x8a4_32; \
            uint32_t f0x8a8_32; \
            uint32_t f0x8ac_32; \
            uint32_t f0x8b0_32; \
            uint32_t f0x8b4_32; \
            uint32_t f0x8b8_32; \
            uint8_t _pad_0x8bc[132]; \
            uint64_t f0x940_64;  \
            uint64_t f0x948_64;  \
            uint8_t _pad_0x950[32]; \
            uint64_t f0x970_64;  \
            uint8_t _pad_0x978[8]; \
            uint8_t f0x980_8; \
            uint8_t f0x981_8; \
            uint8_t _pad_0x982[14]; \
            uint32_t f0x990_32; \
            uint32_t f0x994_32; \
            uint8_t _pad_0x998[8]; \
            uint64_t f0x9a0_64;  \
            uint8_t _pad_0x9a8[1032]; \
            uint64_t f0xdb0_64; \
            uint8_t _pad_0xdb8[1416]; \
            uint64_t f0x1340_64; \
            uint8_t _pad_0x1348[8]; \
            uint64_t f0x1350_64;  \
            uint8_t _pad_0x1358[152]; \
            uint32_t f0x13f0_32; \
            uint8_t _pad_0x13f4[156]; \
            uint64_t f0x1490_64; \
            uint8_t _pad_0x1498[88]; \
            uint32_t f0x14f0_32; \
            uint32_t f0x14f4_32; \
            uint8_t _pad_0x14f8[8]; \
            uint64_t f0x1500_64;  \
            uint8_t _pad_0x1508[1032]; \
            uint64_t f0x1910_64; \
            uint8_t _pad_0x1918[1416]; \
            uint64_t f0x1ea0_64; \
            uint8_t _pad_0x1ea8[8]; \
            uint64_t f0x1eb0_64;  \
            uint8_t _pad_0x1eb8[152]; \
            uint32_t f0x1f50_32; \
            uint8_t _pad_0x1f54[156]; \
            uint64_t f0x1ff0_64; \
            uint8_t _pad_0x1ff8[88]; \
            uint32_t f0x2050_32; \
            uint32_t f0x2054_32; \
            uint64_t f0x2058_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x89c[244]; \
            uint64_t f0x990_64; \
            uint8_t _pad1_0x998[2648]; \
            uint64_t f0x13f0_64; \
            uint8_t _pad1_0x13f8[248]; \
            uint64_t f0x14f0_64; \
            uint8_t _pad1_0x14f8[2648]; \
            uint64_t f0x1f50_64; \
        }; \
    };
struct class_1465e5e40 { union { struct class_1465e5e40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e5e40 
#ifdef __cplusplus
int8_t vf10(void *a2, void *a3, struct s_140005a50_0 *a4); struct class_1465e5e40 * ctor(uint32_t a2); uint64_t vf1(void *a2); uint64_t vf13(struct s_140dab8e0_1 *a2); uint64_t vf6(uint64_t a2, struct s_140006c10_32 *a3, uint32_t a4); void dtor(); void vf2(); void vf7(uint32_t a2, uint64_t a3, uint32_t a4); void vf8(uint64_t a2, struct s_14183b920_2 *a3, struct s_140003fc0_0 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5e40) == 8288, "");
struct s_1400548c0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400548c0_2) == 32, "");
struct s_1400548c0_3 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400548c0_3) == 40, "");
struct s_1400548c0_37 {
    uint8_t _pad_0x0[4064];
    uint64_t f0xfe0_64;
    uint64_t f0xfe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400548c0_37) == 4080, "");
struct s_1400548c0_38 {
    uint8_t _pad_0x0[115];
    uint8_t f0x73_8;
    uint8_t _pad_0x74[124];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400548c0_38) == 244, "");
struct s_1400548c0_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400548c0_39) == 26, "");
struct s_1400548c0_40 {
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400548c0_40) == 216, "");
#define s_1400548c0_34 class_1465e5e40
#define s_1400548c0_33 class_146628a10
#define s_1400548c0_36 class_146628a10

struct s_1400548c0_2;
struct s_1400548c0_3;
struct s_145560970_0;

extern uint64_t g_14764a8f0;
extern uint64_t g_1498f14e8;

void sub_1400548c0(struct s_145560970_0 *a1, void *a2, struct s_1400548c0_2 *a3, struct s_1400548c0_3 *a4);

#ifdef __cplusplus
}
#endif
