#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_143676610_2 s_14043a470_0
#define s_1436768b0_2 s_14043a470_0
#define s_143675550_1 s_140f08130_1
#define s_143675970_1 s_140f08130_1
#define s_143675f10_1 s_140f08130_1
#define s_143676cb0_1 s_140f08130_1
#define s_143676fc0_32 s_1416723e0_1
#define s_143676fc0_0 s_14365a030_0
#define s_143675970_0 s_1400b8f40_32
#define s_143675970_2 s_140096f50_193
#define s_143675970_32 s_1405a6a00_1
#define s_143675970_33 s_140007b80_0
#define s_143675e40_32 s_143663d30_32
#define s_143675fd0_32 s_143663ed0_32
#define s_143676090_2 s_1404d7bc0_0
#define s_143676090_3 s_140470730_0
#define s_143676090_32 s_1403e5690_33
#define s_143676090_33 s_1403e5690_33
#define s_143676090_34 s_14020ed70_0
#define s_143676090_35 s_143663ed0_32
#define s_143676320_2 s_1404d7bc0_0
#define s_143676320_32 s_140102500_35
#define s_143676320_33 s_14012f060_32
#define s_143676320_34 s_143664220_34
#define s_143676460_32 s_1400095e0_32
#define s_143676530_16 s_1400095e0_32
#define s_1436768b0_0 s_143676610_0
#define s_143676610_32 s_140003fc0_0
#define s_1436768b0_32 s_143676610_32
#define s_143676740_1 s_140001550_33
#define s_1436767f0_32 s_140001440_32
#define s_143676a80_1 s_140001550_33
#define s_143676a80_32 s_1400095e0_32
#define s_143676bc0_0 s_140007210_32
#define s_143676bd0_32 s_140003fc0_0
#define s_143676cb0_2 s_140001550_33
#define s_143676dc0_1 s_140001550_33
#define s_143676e40_0 s_140070840_0
#define s_143676fc0_1 s_140069d60_32
#define s_143676fc0_33 s_1400682f0_33
#define s_143677180_32 s_140072420_39
#define s_140f08130_1 s_1400763f0_34
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_1464850c0 FD_SLOTS_class_146187b70
struct class_1464850c0_vtbl { FD_SLOTS_class_1464850c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464850c0_vtbl) == 16, "");
#define FD_SLOTS_class_1464878b0 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_1464878b0_vtbl { FD_SLOTS_class_1464878b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464878b0_vtbl) == 136, "");
#define FD_FIELDS_class_1464850c0 FD_FIELDS_class_146187b70
struct class_1464850c0 { union { struct class_1464850c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464850c0 
#ifdef __cplusplus
struct class_1464850c0 * ctor(struct s_140001550_33 *a2); struct class_1464850c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464850c0) == 4232, "");
#define FD_FIELDS_class_1464878b0 FD_FIELDS_class_1464844a0 \
    uint16_t f0x150_16; \
    uint16_t f0x152_16; \
    uint8_t _pad_0x154[4]; \
    uint64_t f0x158_64;  \
    uint8_t f0x160_8; \
    uint8_t _pad_0x161[7];
struct class_1464878b0 { union { struct class_1464878b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464878b0 
#ifdef __cplusplus
struct class_1464878b0 * ctor(); struct class_1464878b0 * deleting_dtor(uint32_t a2); struct s_1400095e0_32 * vf16(); uint64_t vf13(struct s_1400704c0_1 *a2, struct s_1404d7bc0_0 *a3, struct s_140470730_0 *a4); uint64_t vf15(uint32_t a2); uint64_t vf2(); uint64_t vf9(struct s_1400763f0_34 *a2); void dtor(); void vf12(struct s_1400704c0_1 *a2); void vf14(struct s_1400704c0_1 *a2, struct s_1404d7bc0_0 *a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464878b0) == 360, "");
struct s_1436765b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436765b0_0) == 24, "");
struct s_143676610_0 {
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143676610_0) == 352, "");
struct s_1436767f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436767f0_0) == 40, "");
struct s_143676a60_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143676a60_0) == 16, "");
struct s_143676a80_0 {
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143676a80_0) == 352, "");
struct s_143676b40_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143676b40_0) == 84, "");
struct s_143676b60_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[64];
            uint32_t f0x50_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143676b60_0) == 84, "");
struct s_143676b60_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[64];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143676b60_1) == 84, "");
struct s_143676bd0_0 {
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143676bd0_0) == 352, "");
#define s_143676460_33 class_146187b70
#define s_143676530_32 class_146187b70
#define s_143676cb0_0 class_146485630
#define s_143676f10_0 class_146485630

struct class_1464850c0;
struct class_146485630;
struct class_1464878b0;
struct class_14659e650;
#define s_140ce4750_0 class_146484690
struct class_146484690;
struct s_1400763f0_34;
struct s_1400b8f40_32;
struct s_1400763f0_34;
struct s_140096f50_193;
struct s_1400763f0_34;
struct s_1404d7bc0_0;
struct s_140470730_0;
struct s_1404d7bc0_0;
struct s_1400095e0_32;
struct s_1436765b0_0;
struct s_143676610_0;
struct s_14043a470_0;
struct s_140001550_33;
struct s_1436767f0_0;
struct s_143676610_0;
struct s_14043a470_0;
struct s_143676a60_0;
struct s_143676a80_0;
struct s_140001550_33;
struct s_143676b40_0;
struct s_143676b60_0;
struct s_143676b60_1;
struct s_140007210_32;
struct s_143676bd0_0;
#define s_143676cb0_0 class_146485630
struct class_146485630;
struct s_1400763f0_34;
struct s_140001550_33;
struct s_140001550_33;
struct s_140070840_0;
#define s_143676f10_0 class_146485630
struct class_146485630;
struct s_14365a030_0;
struct s_140069d60_32;
struct s_1400704c0_1;

extern const uint8_t g_1464850c0[];
extern const uint8_t g_146485630[];
extern const uint8_t g_1464867b0[];
extern const uint8_t g_1464878b0[];

struct class_1464878b0 *sub_143675400(void);
void sub_143675430(uint64_t a1, struct class_1464878b0 *a2);
uint64_t sub_143675440(void);
uint64_t sub_143675450(void);
struct class_14659e650 *class_146485630__vf1(void);
void sub_143675970(struct s_143675970_0 *a1, struct s_143675970_1 *a2, struct s_143675970_2 *a3, uint64_t a4);
struct class_14659e650 *class_1464867b0__vf8(void);
int8_t class_1464878b0__vf5(uint64_t a1, uint32_t a2);
void *class_1464878b0__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_1464878b0__vf8(void);
uint64_t sub_1436765b0(struct s_1436765b0_0 *a1, struct s_143676740_1 *a2);
uint64_t sub_143676610(struct s_143676610_0 *a1, struct s_143676740_1 *a2, struct s_143676610_2 *a3);
uint64_t sub_1436767f0(struct s_1436767f0_0 *a1, struct s_143676740_1 *a2);
uint64_t sub_1436768b0(struct s_1436768b0_0 *a1, void *a2, struct s_1436768b0_2 *a3, uint64_t a4, uint64_t a5);
uint64_t sub_143676a60(struct s_143676a60_0 *a1, struct s_143676a80_1 *a2);
uint64_t sub_143676a80(struct s_143676a80_0 *a1, struct s_143676a80_1 *a2, uint32_t a3);
int32_t sub_143676b40(struct s_143676b40_0 *a1);
void sub_143676b60(struct s_143676b60_0 *a1, struct s_143676b60_1 *a2);
void sub_143676bc0(struct s_143676bc0_0 *a1);
int32_t sub_143676bd0(struct s_143676bd0_0 *a1, struct s_143676740_1 *a2, uint32_t a3);
void sub_143676cb0(struct s_143676cb0_0 *a1, struct s_143676cb0_1 *a2, struct s_143676cb0_2 *a3);
void *sub_143676dc0(void *a1, struct s_143676dc0_1 *a2, void *a3);
void sub_143676e40(struct s_143676e40_0 *a1, void *a2);
void sub_143676f10(struct s_143676f10_0 *a1, void *a2, void *a3, struct s_140ce4750_0 *a4);
void sub_143676fc0(struct s_143676fc0_0 *a1, struct s_143676fc0_1 *a2);

#ifdef __cplusplus
}
#endif
