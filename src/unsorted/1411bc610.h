#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411bc690_0 s_140001830_35
#define s_1411bc690_32 s_140007210_32
#define s_1411bca50_32 s_140007210_32
#define s_1411bcd80_32 s_140038110_0
#define s_1411bcd80_33 s_140038110_0
#define s_1411bd0c0_32 s_140004550_1
#define s_1411bd0c0_33 s_140004550_1

#define FD_SLOTS_class_1461eceb8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461eceb8_vtbl { FD_SLOTS_class_1461eceb8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461eceb8_vtbl) == 16, "");
#define FD_SLOTS_class_1461ecec8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461ecec8_vtbl { FD_SLOTS_class_1461ecec8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ecec8_vtbl) == 16, "");
#define FD_FIELDS_class_1461eceb8 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[24]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint64_t f0x28_64; \
            uint8_t _pad1_0x30[8]; \
            uint64_t f0x38_64; \
        }; \
    };
struct class_1461eceb8 { union { struct class_1461eceb8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461eceb8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461eceb8) == 64, "");
#define FD_FIELDS_class_1461ecec8 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint8_t f0x21_8; \
    uint8_t _pad_0x22[34]; \
    uint32_t f0x44_32; \
    uint8_t f0x48_8; \
    uint8_t _pad_0x49[7];
struct class_1461ecec8 { union { struct class_1461ecec8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ecec8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ecec8) == 80, "");
struct s_1411bc920_0 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint64_t f0x6_64;
    uint8_t _pad_0xe[1];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bc920_0) == 16, "");
struct s_1411bcd00_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[1];
    uint8_t f0xe_8;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bcd00_0) == 16, "");

struct class_1461eceb8;
struct class_1461ecec8;
struct s_140001830_35;
struct s_1411bc920_0;
struct s_1411bcd00_0;

extern const uint8_t g_1461eceb8[];
extern const uint8_t g_1461ecec8[];
extern const v256_t g_1464714ec;
extern const v256_t g_1464714fd;
extern const v256_t g_14647151d;
extern const v256_t g_146471526;
extern uint8_t g_1475a5070[];
extern uint32_t g_1475a5074;
extern uint64_t g_1475a5078;
extern uint8_t g_1475a52f0[];
extern uint8_t g_1475a538c[];
extern uint8_t g_1475a53da;
extern uint8_t g_1475a53dc[];
extern uint8_t g_1475a58c0[];
extern uint32_t g_1475a58c4;
extern uint64_t g_1475a58c8;
extern uint8_t g_1475a6140[];
extern uint8_t g_1475a635c[];
extern uint16_t g_1475a6578;
extern uint8_t g_1475a657a[];
extern uint8_t g_1475a658a[];
extern uint64_t g_1475b30f8;
extern uint8_t g_1487ba4e8;
extern uint8_t g_1487ba4e9;

int32_t sub_1411bc610(struct s_1411bc690_0 *a1);
int32_t sub_1411bc650(struct s_1411bcd00_0 *a1);
int32_t sub_1411bc690(struct s_1411bc690_0 *a1);
uint64_t sub_1411bc910(struct s_1411bc920_0 *a1);
struct class_1461ecec8 *sub_1411bc920(struct s_1411bc920_0 *a1);
int8_t sub_1411bc9b0(void *a1);
int8_t sub_1411bca10(uint8_t a1, uint8_t a2, void *a3);
int32_t sub_1411bca50(struct s_1411bcd00_0 *a1);
uint64_t sub_1411bccf0(struct s_1411bcd00_0 *a1);
struct class_1461eceb8 *sub_1411bcd00(struct s_1411bcd00_0 *a1);
void sub_1411bcd80(uint32_t a1);
void sub_1411bcfd0(void);
void sub_1411bd0c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
