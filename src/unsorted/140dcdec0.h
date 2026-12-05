#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dcdfe0_1 s_1400016d0_33
#define s_140dce550_38 s_1400016d0_33
#define s_140dce920_32 s_1400016d0_33
#define s_140dcee40_0 s_1400016d0_33
#define s_140dcee80_0 s_1400016d0_33
#define s_140dcee80_2 s_1400016d0_33
#define s_140dcf0a0_2 s_1400016d0_33
#define s_140dcf2e0_1 s_1400016d0_33
#define s_140dcf4e0_1 s_1400016d0_33
#define s_140dcf790_0 s_1400016d0_33
#define s_140dcfed0_32 s_1400016d0_33
#define s_140dd0400_32 s_1400016d0_33
#define s_140dd04b0_1 s_1400016d0_33
#define s_140dcf210_32 s_1400199d0_0
#define s_140dcf2e0_33 s_14004f730_0
#define s_140dce1f0_1 s_14004f730_32
#define s_140dcf430_0 s_1401774e0_36
#define s_140dcee80_3 s_1403c5e10_32
#define s_140dcfa40_34 s_140747fe0_32
#define s_140dcf2e0_34 s_14094ac60_0
#define s_140dcf4b0_0 s_140aefc80_33
#define s_140dcdfe0_34 s_1400cacd0_33
#define s_140dce3d0_32 s_140073030_34
#define s_140dce3d0_33 s_1402a8140_32
#define s_140dce3d0_34 s_140001440_34
#define s_140dce3d0_35 s_1402e0870_1
#define s_140dce550_1 s_1402018a0_1
#define s_140dce550_33 s_140073030_34
#define s_140dce550_34 s_1402a8140_32
#define s_140dce550_35 s_140001440_34
#define s_140dce550_36 s_140001440_34
#define s_140dce8c0_0 s_14006a130_0
#define s_140dcf2e0_32 s_140dce8c0_0
#define s_140dcedd0_0 s_140dce920_1
#define s_140dce920_2 s_140ac20f0_39
#define s_140dce920_34 s_1402a8140_32
#define s_140dce920_35 s_140001440_34
#define s_140dce920_38 s_140003a10_33
#define s_140dce920_39 s_14000b5b0_32
#define s_140dce920_40 s_14007cb10_32
#define s_140dcedf0_32 s_140003a10_33
#define s_140dcee80_32 s_1400bf940_32
#define s_140dcee80_33 s_14038f2e0_39
#define s_140dcf180_32 s_14005b270_35
#define s_140dcf430_33 s_140253370_40
#define s_140dcf920_1 s_1402018a0_1
#define s_140dcf920_32 s_140051bc0_1
#define s_140dcfa00_1 s_1408fcb10_0
#define s_140dcfa40_1 s_1402018a0_1
#define s_140dd0010_1 s_140dcfa40_1
#define s_140dcfa40_33 s_140014c20_0
#define s_140dcfce0_32 s_1408fcb10_0
#define s_140dcfd20_0 s_140005030_32
#define s_140dcfd20_32 s_140019090_34
#define s_140dcfda0_32 s_140019090_34
#define s_140dd03b0_2 s_140dcfda0_33
#define s_140dd0220_0 s_140dd01e0_0
#define s_140dd02a0_32 s_140019090_34
#define s_140dd03b0_32 s_1400b0140_32
#define s_140dd0400_33 s_1404f8660_32
#define s_140dd0400_34 s_140073030_34
#define s_140dd04b0_32 s_140dcdfe0_32
#define s_140dd04b0_33 s_140032130_34
#define s_140dd05d0_1 s_1402018a0_1
#define s_140dd0f40_32 s_140019090_34
#define s_140dd1040_32 s_140019090_34
#define s_140dd1140_32 s_140019090_34
#define s_140dd1240_32 s_140019090_34
#define s_1414b6bb0_0 s_1400016d0_33
#define s_1414e41b0_0 s_1400016d0_33
#define s_143c86eb0_0 s_140821290_33

struct s_140dcdfe0_32 {
    uint8_t _pad_0x0[7424];
    uint64_t f0x1d00_64;
    uint8_t _pad_0x1d08[8];
    uint32_t f0x1d10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcdfe0_32) == 7444, "");
struct s_140dcdfe0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[95];
            uint32_t f0x68_32;
            union { uint32_t f0x6c_32; float f0x6c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcdfe0_33) == 112, "");
struct s_140dce2e0_32 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[59];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dce2e0_32) == 72, "");
struct s_140dce550_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint16_t f0x8_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[9];
            uint8_t f0x9_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dce550_32) == 10, "");
struct s_140dce550_37 {
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dce550_37) == 576, "");
struct s_140dce920_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dce920_1) == 20, "");
struct s_140dce920_36 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[70];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dce920_36) == 88, "");
struct s_140dce920_37 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[540];
    uint8_t f0x278_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dce920_37) == 633, "");
struct s_140dcee40_32 {
    uint8_t _pad_0x0[7432];
    uint64_t f0x1d08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcee40_32) == 7440, "");
struct s_140dcf430_32 {
    uint8_t _pad_0x0[2168];
    union { uint32_t f0x878_32; float f0x878_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcf430_32) == 2172, "");
struct s_140dcf4e0_32 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint8_t _pad_0x6[22];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcf4e0_32) == 36, "");
struct s_140dcfda0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[8];
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[28];
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint8_t _pad_0x68[4];
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[32];
            uint32_t f0xa0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcfda0_33) == 164, "");
struct s_140dd0010_2 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd0010_2) == 20, "");
struct s_140dd01e0_0 {
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
    uint16_t f0x1f0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd01e0_0) == 498, "");
struct s_140dd03b0_1 {
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
    uint16_t f0x1f0_16;
    uint8_t _pad_0x1f2[110];
    uint32_t f0x260_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd03b0_1) == 612, "");
#define s_140dcdfe0_0 class_146337d60
#define s_140dce230_0 class_146337d60
#define s_140dce2e0_0 class_146337d60
#define s_140dce3d0_0 class_146337d60
#define s_140dce4e0_0 class_146337d60
#define s_140dce550_0 class_146337d60
#define s_140dce920_0 class_146337d60
#define s_140dcedf0_0 class_146337d60
#define s_140dcf210_0 class_146337d60
#define s_140dcf2e0_0 class_146337d60
#define s_140dcf4e0_0 class_146337d60
#define s_140dcf7c0_0 class_146337d60
#define s_140dcf880_0 class_146337d60
#define s_140dcf920_0 class_146337d60
#define s_140dcfa40_0 class_146337d60
#define s_140dcfda0_0 class_146337d60
#define s_140dd0010_0 class_146337d60
#define s_140dd02a0_0 class_146337d60
#define s_140dd0400_0 class_146337d60
#define s_140dd04b0_0 class_146337d60
#define s_140dd0f40_0 class_146337d60
#define s_140dd1040_0 class_146337d60
#define s_140dd1140_0 class_146337d60
#define s_140dd1240_0 class_146337d60
#define s_140dce920_33 class_1463c0918
#define s_140dcf1b0_0 class_1463c0918
#define s_140dcfa40_32 class_14667eb80

struct class_146187b70;
struct class_146337d60;
struct s_1400016d0_33;
struct s_14004f730_32;
struct s_1402018a0_1;
struct s_14006a130_0;
struct s_140dce920_1;
struct s_140ac20f0_39;
struct s_140dce920_1;
#define s_140dcedf0_0 class_146337d60
struct class_146337d60;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1403c5e10_32;
struct s_1400016d0_33;
#define s_140dcf1b0_0 class_1463c0918
struct class_1463c0918;
struct s_1400016d0_33;
struct s_140aefc80_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1402018a0_1;
struct s_1408fcb10_0;
struct s_1402018a0_1;
struct s_140005030_32;
struct s_1402018a0_1;
struct s_140dd0010_2;
struct s_140dd01e0_0;
struct s_140dd01e0_0;
struct s_140dd03b0_1;
struct s_140dcfda0_33;
struct s_1400016d0_33;
struct s_1402018a0_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140821290_33;
#define s_143c86eb0_2 class_14667eb80
struct class_14667eb80;

extern const uint8_t g_1463382b8[];
extern const uint8_t g_1463382c8[];
extern const uint8_t g_1463c0910[];
extern uint32_t g_1492de724;
extern uint8_t g_1492de728[];
extern uint32_t g_1492de72c;
extern uint32_t g_1492de730;
extern uint8_t g_1492de7ac;
extern uint8_t g_1492de7ad;

void sub_140dcdfe0(struct class_146337d60 *a1, struct s_140dcdfe0_1 *a2);
int32_t sub_140dce1e0(struct s_140dcedf0_0 *a1, struct s_140dce1f0_1 *a2);
int32_t sub_140dce1f0(struct s_140dcedf0_0 *a1, struct s_140dce1f0_1 *a2, uint8_t a3);
uint64_t sub_140dce230(struct class_146337d60 *a1);
void sub_140dce2e0(struct class_146337d60 *a1);
void sub_140dce3d0(struct class_146337d60 *a1);
void sub_140dce4e0(struct class_146337d60 *a1);
void sub_140dce540(void *a1);
void sub_140dce550(struct class_146337d60 *a1, struct s_140dce550_1 *a2);
void *sub_140dce8c0(struct s_140dce8c0_0 *a1, uint8_t a2);
int8_t sub_140dce8f0(uint32_t a1);
void sub_140dce920(struct class_146337d60 *a1, struct s_140dce920_1 *a2, struct s_140dce920_2 *a3, uint8_t a4);
float sub_140dcedd0(struct s_140dcedd0_0 *a1);
void *sub_140dcedf0(struct s_140dcedf0_0 *a1);
uint64_t sub_140dcee30(struct s_140dcee40_0 *a1, uint32_t a2);
void *sub_140dcee40(struct s_140dcee40_0 *a1, uint32_t a2);
int32_t sub_140dcee80(struct s_140dcee80_0 *a1, void *a2, struct s_140dcee80_2 *a3, struct s_140dcee80_3 *a4);
void sub_140dcf0a0(void *a1, void *a2, struct s_140dcf0a0_2 *a3);
int8_t sub_140dcf0f0(uint32_t a1);
int32_t sub_140dcf140(uint32_t a1);
int8_t sub_140dcf180(uint32_t a1);
int32_t sub_140dcf1b0(struct s_140dcf1b0_0 *a1, void *a2, uint8_t a3);
void sub_140dcf210(struct class_146337d60 *a1);
void sub_140dcf2e0(struct class_146337d60 *a1, struct s_140dcf2e0_1 *a2);
void sub_140dcf430(struct class_146337d60 *a1, struct s_1414b6bb0_0 *a2);
void *sub_140dcf4b0(struct s_140dcf4b0_0 *a1, uint8_t a2);
void sub_140dcf4e0(struct class_146337d60 *a1, struct s_140dcf4e0_1 *a2);
void sub_140dcf710(struct class_146337d60 *a1, struct s_140dcf790_0 *a2);
uint64_t sub_140dcf790(struct s_140dcf790_0 *a1);
void sub_140dcf7c0(struct class_146337d60 *a1);
struct class_146187b70 *sub_140dcf860(struct class_146187b70 *a1, struct class_146187b70 *a2, uint32_t a3);
void *sub_140dcf880(struct class_146337d60 *a1, uint32_t a2);
void sub_140dcf920(struct class_146337d60 *a1, struct s_140dcf920_1 *a2, struct s_1414e41b0_0 *a3);
int32_t sub_140dcfa00(uint32_t a1, struct s_140dcfa00_1 *a2);
void sub_140dcfa40(struct class_146337d60 *a1, struct s_140dcfa40_1 *a2, struct s_140dce920_2 *a3);
int8_t sub_140dcfce0(uint32_t a1, void *a2);
uint64_t sub_140dcfd20(struct s_140dcfd20_0 *a1);
void *sub_140dcfda0(struct class_146337d60 *a1);
void sub_140dcfed0(struct s_143c86eb0_0 *a1, void *a2, struct s_143c86eb0_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint32_t a9);
int32_t sub_140dd0010(struct class_146337d60 *a1, struct s_140dd0010_1 *a2, struct s_140dd0010_2 *a3, struct s_140dd01e0_0 *a4, uint8_t a5);
void sub_140dd01e0(struct s_140dd01e0_0 *a1);
void sub_140dd0220(struct s_140dd0220_0 *a1);
void *sub_140dd0260(void *a1, uint16_t a2);
void *sub_140dd02a0(struct class_146337d60 *a1);
void sub_140dd03b0(void *a1, struct s_140dd03b0_1 *a2, struct s_140dd03b0_2 *a3);
void sub_140dd0400(struct class_146337d60 *a1, uint8_t a2);
void sub_140dd04b0(struct class_146337d60 *a1, struct s_140dd04b0_1 *a2);
void sub_140dd05d0(struct class_146337d60 *a1, struct s_140dd05d0_1 *a2);
void sub_140dd0e50(struct class_146337d60 *a1);
void *sub_140dd0f40(struct class_146337d60 *a1);
void *sub_140dd1040(struct class_146337d60 *a1);
void *sub_140dd1140(struct class_146337d60 *a1);
void *sub_140dd1240(struct class_146337d60 *a1);

#ifdef __cplusplus
}
#endif
