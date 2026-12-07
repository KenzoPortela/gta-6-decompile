#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_14366e7e0_2 s_14043a470_0
#define s_14366ea80_2 s_14043a470_0
#define s_14366d740_1 s_140f08130_1
#define s_14366db50_1 s_140f08130_1
#define s_14366e0e0_1 s_140f08130_1
#define s_14366ee80_1 s_140f08130_1
#define s_14366f1b0_32 s_1416723e0_1
#define s_14366f1b0_0 s_14365a030_0
#define s_14366db50_0 s_1400b8f40_32
#define s_14366db50_2 s_1400bf940_16
#define s_14366db50_32 s_1405a6a00_1
#define s_14366db50_33 s_140007b80_0
#define s_14366e010_32 s_143663d30_32
#define s_14366e1a0_0 s_1402ca950_32
#define s_14366e1a0_32 s_143663ed0_32
#define s_14366e260_0 s_14026c2d0_33
#define s_14366e260_2 s_1404d7bc0_0
#define s_14366e260_3 s_140470730_0
#define s_14366e260_32 s_1401af780_32
#define s_14366e260_33 s_1401af780_32
#define s_14366e260_34 s_140146de0_35
#define s_14366e260_35 s_143663ed0_32
#define s_14366e4f0_2 s_1404d7bc0_0
#define s_14366e4f0_32 s_1401fc5c0_39
#define s_14366e4f0_33 s_1405dd470_0
#define s_14366e4f0_34 s_143664220_34
#define s_14366e630_32 s_1400095e0_32
#define s_14366e700_16 s_1400095e0_32
#define s_14366f370_32 s_14366e700_16
#define s_14366ea80_0 s_14366e7e0_0
#define s_14366e7e0_32 s_140003fc0_0
#define s_14366ea80_32 s_14366e7e0_32
#define s_14366e910_1 s_140001550_33
#define s_14366e9c0_32 s_140001440_32
#define s_14366ec50_1 s_140001550_33
#define s_14366ec50_32 s_1400095e0_32
#define s_14366ed90_0 s_140007210_32
#define s_14366eda0_32 s_140003fc0_0
#define s_14366ee80_0 s_140007de0_32
#define s_14366f0f0_0 s_14366ee80_0
#define s_14366ee80_2 s_140001550_33
#define s_14366efa0_1 s_140001550_33
#define s_14366f020_0 s_140070840_0
#define s_14366f1b0_1 s_140007de0_32
#define s_14366f1b0_33 s_1400682f0_33
#define s_140f08130_1 s_1400763f0_34
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_1464850f0 FD_SLOTS_class_146187b70
struct class_1464850f0_vtbl { FD_SLOTS_class_1464850f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464850f0_vtbl) == 16, "");
#define FD_SLOTS_class_146486fb0 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_146486fb0_vtbl { FD_SLOTS_class_146486fb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146486fb0_vtbl) == 136, "");
#define FD_FIELDS_class_1464850f0 FD_FIELDS_class_146187b70
struct class_1464850f0 { union { struct class_1464850f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464850f0 
#ifdef __cplusplus
struct class_1464850f0 * ctor(struct s_140001550_33 *a2); struct class_1464850f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464850f0) == 4232, "");
#define FD_FIELDS_class_146486fb0 FD_FIELDS_class_1464844a0
struct class_146486fb0 { union { struct class_146486fb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146486fb0 
#ifdef __cplusplus
struct class_146486fb0 * ctor(); struct class_146486fb0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146486fb0) == 336, "");
struct s_14366e010_0 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366e010_0) == 288, "");
struct s_14366e630_0 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366e630_0) == 288, "");
struct s_14366e780_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366e780_0) == 24, "");
struct s_14366e7e0_0 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366e7e0_0) == 288, "");
struct s_14366e9c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366e9c0_0) == 40, "");
struct s_14366ec30_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366ec30_0) == 16, "");
struct s_14366ec50_0 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366ec50_0) == 288, "");
struct s_14366ed10_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366ed10_0) == 64, "");
struct s_14366ed30_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[44];
            uint32_t f0x3c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366ed30_0) == 64, "");
struct s_14366ed30_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[44];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366ed30_1) == 64, "");
struct s_14366eda0_0 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366eda0_0) == 288, "");
#define s_14366e630_33 class_146187b70
#define s_14366e700_32 class_146187b70
#define s_14366e700_0 class_146486fb0

struct class_1464844a0;
struct class_1464850f0;
struct class_1464854a0;
struct class_146486fb0;
struct class_14659e650;
#define s_140ce4750_0 class_146484690
struct class_146484690;
struct s_1400763f0_34;
struct s_1400b8f40_32;
struct s_1400763f0_34;
struct s_1400bf940_16;
struct s_14366e010_0;
struct s_1400763f0_34;
struct s_1402ca950_32;
struct s_14026c2d0_33;
struct s_1404d7bc0_0;
struct s_140470730_0;
struct s_1404d7bc0_0;
struct s_14366e630_0;
struct s_1400095e0_32;
struct s_14366e780_0;
struct s_14366e7e0_0;
struct s_14043a470_0;
struct s_140001550_33;
struct s_14366e9c0_0;
struct s_14366e7e0_0;
struct s_14043a470_0;
struct s_14366ec30_0;
struct s_14366ec50_0;
struct s_140001550_33;
struct s_14366ed10_0;
struct s_14366ed30_0;
struct s_14366ed30_1;
struct s_140007210_32;
struct s_14366eda0_0;
struct s_140007de0_32;
struct s_1400763f0_34;
struct s_140001550_33;
struct s_140001550_33;
struct s_140070840_0;
struct s_140007de0_32;
struct s_14365a030_0;
struct s_140007de0_32;
struct s_1400704c0_1;

extern const uint8_t g_1464850f0[];
extern const uint8_t g_1464854a0[];
extern const uint8_t g_1464859f0[];
extern const uint8_t g_146486fb0[];

struct class_146486fb0 *sub_14366d600(void);
void sub_14366d630(uint64_t a1, struct class_146486fb0 *a2);
uint64_t sub_14366d640(void);
uint64_t sub_14366d650(void);
struct class_14659e650 *class_1464854a0__vf1(void);
void sub_14366db50(struct s_14366db50_0 *a1, struct s_14366db50_1 *a2, struct s_14366db50_2 *a3, uint64_t a4);
struct class_14659e650 *class_1464859f0__vf8(void);
uint64_t sub_14366e010(struct s_14366e010_0 *a1);
int8_t class_146486fb0__vf5(uint64_t a1, uint32_t a2);
void *class_146486fb0__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146486fb0__vf8(void);
uint64_t sub_14366e0e0(void *a1, struct s_14366e0e0_1 *a2);
void sub_14366e1a0(struct s_14366e1a0_0 *a1, struct s_144e6e530_1 *a2);
uint64_t sub_14366e260(struct s_14366e260_0 *a1, struct s_144e6e530_1 *a2, struct s_14366e260_2 *a3, struct s_14366e260_3 *a4);
void sub_14366e4f0(uint64_t a1, struct s_144e6e530_1 *a2, struct s_14366e4f0_2 *a3, uint32_t a4);
uint64_t sub_14366e630(struct s_14366e630_0 *a1, uint32_t a2);
struct s_14366e700_16 *sub_14366e700(struct class_1464844a0 *a1);
uint64_t sub_14366e780(struct s_14366e780_0 *a1, struct s_14366e910_1 *a2);
uint64_t sub_14366e7e0(struct s_14366e7e0_0 *a1, struct s_14366e910_1 *a2, struct s_14366e7e0_2 *a3);
uint64_t sub_14366e9c0(struct s_14366e9c0_0 *a1, struct s_14366e910_1 *a2);
uint64_t sub_14366ea80(struct s_14366ea80_0 *a1, void *a2, struct s_14366ea80_2 *a3, uint64_t a4, uint64_t a5);
uint64_t sub_14366ec30(struct s_14366ec30_0 *a1, struct s_14366ec50_1 *a2);
uint64_t sub_14366ec50(struct s_14366ec50_0 *a1, struct s_14366ec50_1 *a2, uint32_t a3);
int32_t sub_14366ed10(struct s_14366ed10_0 *a1);
void sub_14366ed30(struct s_14366ed30_0 *a1, struct s_14366ed30_1 *a2);
void sub_14366ed90(struct s_14366ed90_0 *a1);
int32_t sub_14366eda0(struct s_14366eda0_0 *a1, struct s_14366e910_1 *a2, uint32_t a3);
void sub_14366ee80(struct s_14366ee80_0 *a1, struct s_14366ee80_1 *a2, struct s_14366ee80_2 *a3, uint8_t a4);
void *sub_14366efa0(void *a1, struct s_14366efa0_1 *a2, void *a3);
void sub_14366f020(struct s_14366f020_0 *a1, void *a2);
void sub_14366f0f0(struct s_14366f0f0_0 *a1, void *a2, void *a3, struct s_140ce4750_0 *a4, uint8_t a5);
void sub_14366f1b0(struct s_14366f1b0_0 *a1, struct s_14366f1b0_1 *a2);

#ifdef __cplusplus
}
#endif
