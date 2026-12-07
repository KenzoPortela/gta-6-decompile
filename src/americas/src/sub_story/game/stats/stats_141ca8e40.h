#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ca8e40_39 s_14010ab40_32
#define s_141ca8e40_40 s_14010ab40_32
#define s_141ca8e40_0 s_14036ec40_0
#define s_141ca8e40_32 s_14039dc10_41
#define s_141ca8e40_33 s_14039dc10_41
#define s_141ca8e40_34 s_140864130_0
#define s_141ca8e40_36 s_1402c9150_0
#define s_141ca8e40_37 s_14001de10_33
#define s_141ca8e40_38 s_1418de520_43
#define s_141ca8e40_41 s_140060340_1
#define s_141ca8e40_42 s_140060340_1
#define s_141ca8e40_43 s_1405a2800_35
#define s_141ca8e40_44 s_140102500_35
#define s_141ca8e40_45 s_140c159a0_38
#define s_141ca8e40_47 s_1401432d0_34
#define s_141ca8e40_48 s_141624030_32
#define s_141ca8e40_49 s_141afa3f0_34
#define s_141ca8e40_50 s_140102500_35
#define s_141ca8e40_51 s_140102500_35

struct s_141ca8e40_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[248];
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint8_t _pad_0x108[52];
            uint32_t f0x13c_32;
            uint8_t _pad_0x140[12];
            uint16_t f0x14c_16;
            uint8_t _pad_0x14e[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[332];
            uint32_t f0x14c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ca8e40_35) == 336, "");
struct s_141ca8e40_46 {
    uint8_t _pad_0x0[108];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[132];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[68];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ca8e40_46) == 320, "");
struct s_141ca8e40_53 {
    uint8_t _pad_0x0[108];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[204];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ca8e40_53) == 320, "");
#define s_141ca8e40_52 class_146699020

struct class_1466998a0;
struct s_14036ec40_0;

void sub_141ca8e40(struct s_141ca8e40_0 *a1, struct class_1466998a0 *a2);

#ifdef __cplusplus
}
#endif
