#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141127fb0_0 s_1402bc1e0_32
#define s_141127fb0_49 s_1402bd670_32
#define s_141127fb0_51 s_1402bd670_32
#define s_141127fb0_55 s_1402bd670_32
#define s_141127fb0_78 s_1402bd670_32
#define s_141127fb0_81 s_1402bd670_32
#define s_141127fb0_82 s_1402bd670_32
#define s_141127fb0_38 s_14041fc70_0
#define s_141127fb0_42 s_14041fc70_0
#define s_141127fb0_61 s_14041fc70_0
#define s_141127fb0_85 s_14041fc70_0
#define s_141127fb0_54 s_140596330_39
#define s_141127fb0_45 s_140d5fa20_0
#define s_141127fb0_50 s_140d5fa20_0
#define s_141127fb0_33 s_1400b6b50_32
#define s_141127fb0_34 s_1400065c0_32
#define s_141127fb0_35 s_140395c70_33
#define s_141127fb0_37 s_1400720b0_37
#define s_141127fb0_39 s_140395c70_33
#define s_141127fb0_40 s_140395c70_33
#define s_141127fb0_41 s_140395c70_33
#define s_141127fb0_43 s_140395c70_33
#define s_141127fb0_44 s_140395c70_33
#define s_141127fb0_47 s_14002eb40_36
#define s_141127fb0_53 s_1400699b0_34
#define s_141127fb0_56 s_1403d0e50_32
#define s_141127fb0_57 s_140395c70_33
#define s_141127fb0_59 s_14030c430_0
#define s_141127fb0_60 s_140014c20_0
#define s_141127fb0_62 s_140395c70_33
#define s_141127fb0_63 s_14002eb40_36
#define s_141127fb0_64 s_140395c70_33
#define s_141127fb0_65 s_140395c70_33
#define s_141127fb0_66 s_14005bce0_43
#define s_141127fb0_67 s_140829800_32
#define s_141127fb0_68 s_140395c70_33
#define s_141127fb0_69 s_14005bce0_43
#define s_141127fb0_70 s_140395c70_33
#define s_141127fb0_71 s_140395c70_33
#define s_141127fb0_72 s_140150b70_32
#define s_141127fb0_73 s_140395c70_33
#define s_141127fb0_74 s_14002eb40_36
#define s_141127fb0_76 s_1403d0e50_32
#define s_141127fb0_77 s_1400065c0_32
#define s_141127fb0_79 s_141127fb0_75
#define s_141127fb0_80 s_1400065c0_32
#define s_141127fb0_83 s_140001140_32
#define s_141127fb0_86 s_141127fb0_84
#define s_141127fb0_87 s_140001140_32

struct s_141127fb0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
            uint8_t _pad1_0xa[6];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad3_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141127fb0_32) == 32, "");
struct s_141127fb0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141127fb0_36) == 48, "");
struct s_141127fb0_46 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141127fb0_46) == 48, "");
struct s_141127fb0_48 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141127fb0_48) == 24, "");
struct s_141127fb0_52 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141127fb0_52) == 48, "");
struct s_141127fb0_58 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141127fb0_58) == 56, "");
struct s_141127fb0_75 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141127fb0_75) == 24, "");
struct s_141127fb0_84 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141127fb0_84) == 72, "");

struct s_1402bc1e0_32;

extern uint8_t g_149e312f8[];
extern uint8_t g_149e31300[];
extern uint8_t g_149e31304[];

int32_t sub_141127fb0(struct s_141127fb0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
