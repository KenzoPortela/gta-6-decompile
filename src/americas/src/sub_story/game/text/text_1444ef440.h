#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444ef440_34 s_1400016d0_33
#define s_1444ef440_71 s_1400016d0_33
#define s_1444ef440_76 s_1400016d0_33
#define s_1444ef440_79 s_1400016d0_33
#define s_1444ef440_80 s_1400016d0_33
#define s_1444ef440_56 s_1400b2bd0_32
#define s_1444ef440_57 s_1400b2bd0_32
#define s_1444ef440_58 s_1401d85a0_36
#define s_1444ef440_0 s_140007b80_0
#define s_1444ef440_2 s_14020a340_34
#define s_1444ef440_32 s_140001550_32
#define s_1444ef440_33 s_140051d40_34
#define s_1444ef440_37 s_1400b1780_35
#define s_1444ef440_39 s_1400019e0_34
#define s_1444ef440_40 s_14003d350_38
#define s_1444ef440_41 s_1400019e0_34
#define s_1444ef440_42 s_140003a10_33
#define s_1444ef440_43 s_14003d350_38
#define s_1444ef440_44 s_1400019e0_34
#define s_1444ef440_45 s_14003d350_38
#define s_1444ef440_46 s_1400019e0_34
#define s_1444ef440_47 s_1402150f0_33
#define s_1444ef440_48 s_1402150f0_33
#define s_1444ef440_49 s_1402150f0_33
#define s_1444ef440_50 s_1405334e0_37
#define s_1444ef440_51 s_1405334e0_37
#define s_1444ef440_52 s_140005030_32
#define s_1444ef440_53 s_1400019e0_34
#define s_1444ef440_54 s_140005030_32
#define s_1444ef440_55 s_140005030_32
#define s_1444ef440_59 s_140003a10_33
#define s_1444ef440_60 s_140003a10_33
#define s_1444ef440_61 s_140001440_32
#define s_1444ef440_62 s_1405334e0_37
#define s_1444ef440_63 s_140001440_32
#define s_1444ef440_66 s_1400b1780_35
#define s_1444ef440_67 s_1400019e0_34
#define s_1444ef440_68 s_14003d350_38
#define s_1444ef440_69 s_1400019e0_34
#define s_1444ef440_70 s_140003730_35
#define s_1444ef440_72 s_140001440_34
#define s_1444ef440_73 s_140003a10_33
#define s_1444ef440_74 s_14003d350_38
#define s_1444ef440_75 s_1400019e0_34
#define s_1444ef440_77 s_1405334e0_37
#define s_1444ef440_78 s_1405334e0_37
#define s_1444ef440_81 s_140100c00_40
#define s_1444ef440_83 s_140090860_32

struct s_1444ef440_35 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444ef440_35) == 33, "");
struct s_1444ef440_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444ef440_36) == 24, "");
struct s_1444ef440_64 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444ef440_64) == 40, "");
struct s_1444ef440_65 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444ef440_65) == 24, "");
struct s_1444ef440_82 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[22];
    uint8_t f0x1e_8;
    uint8_t _pad_0x1f[10529];
    uint8_t f0x2940_8;
    uint8_t _pad_0x2941[159];
    uint32_t f0x29e0_32;
    uint8_t _pad_0x29e4[4];
    uint64_t f0x29e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444ef440_82) == 10736, "");
#define s_1444ef440_38 class_146396a60

struct s_140007b80_0;
struct s_14020a340_34;

int32_t sub_1444ef440(struct s_1444ef440_0 *a1, uint64_t a2, struct s_1444ef440_2 *a3);

#ifdef __cplusplus
}
#endif
