#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_143677c10_2 s_14043a470_0
#define s_143677eb0_2 s_14043a470_0
#define s_143677510_1 s_140f08130_1
#define s_143677440_32 s_143663d30_32
#define s_1436775d0_32 s_143663ed0_32
#define s_143677690_2 s_1404d7bc0_0
#define s_143677690_3 s_140470730_0
#define s_143677690_32 s_1403097b0_32
#define s_143677690_33 s_1403097b0_32
#define s_143677690_34 s_140829800_32
#define s_143677690_35 s_143663ed0_32
#define s_143677920_2 s_1404d7bc0_0
#define s_143677920_32 s_140120140_32
#define s_143677920_33 s_140117ee0_0
#define s_143677920_34 s_143664220_34
#define s_143677a60_32 s_1400095e0_32
#define s_143677b30_16 s_1400095e0_32
#define s_143677eb0_0 s_143677c10_0
#define s_143677c10_32 s_140003fc0_0
#define s_143677eb0_32 s_143677c10_32
#define s_143677d40_1 s_140001550_33
#define s_143677df0_32 s_140001440_32
#define s_143678080_1 s_140001550_33
#define s_143678080_32 s_1400095e0_32
#define s_1436781c0_0 s_140007210_32
#define s_1436781d0_32 s_140003fc0_0
#define s_1436782b0_1 s_140001550_33
#define s_143678330_0 s_140070840_0
#define s_143678400_32 s_140072420_39
#define s_140f08130_1 s_1400763f0_34
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_1464850b0 FD_SLOTS_class_146187b70
struct class_1464850b0_vtbl { FD_SLOTS_class_1464850b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464850b0_vtbl) == 16, "");
#define FD_SLOTS_class_146487820 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_146487820_vtbl { FD_SLOTS_class_146487820 } __attribute__((packed));
_Static_assert(sizeof(struct class_146487820_vtbl) == 136, "");
#define FD_FIELDS_class_1464850b0 FD_FIELDS_class_146187b70
struct class_1464850b0 { union { struct class_1464850b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464850b0 
#ifdef __cplusplus
struct class_1464850b0 * ctor(struct s_140001550_33 *a2); struct class_1464850b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464850b0) == 4232, "");
#define FD_FIELDS_class_146487820 FD_FIELDS_class_1464844a0 \
    uint32_t f0x150_32; \
    uint32_t f0x154_32; \
    uint64_t f0x158_64;  \
    uint64_t f0x160_64;  \
    uint16_t f0x168_16; \
    uint16_t f0x16a_16; \
    uint8_t _pad_0x16c[4]; \
    uint64_t f0x170_64;  \
    uint8_t f0x178_8; \
    uint8_t _pad_0x179[7];
struct class_146487820 { union { struct class_146487820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146487820 
#ifdef __cplusplus
struct class_146487820 * ctor(); struct class_146487820 * deleting_dtor(uint32_t a2); struct s_1400095e0_32 * vf16(); uint64_t vf13(struct s_1400704c0_1 *a2, struct s_1404d7bc0_0 *a3, struct s_140470730_0 *a4); uint64_t vf15(uint32_t a2); uint64_t vf2(); uint64_t vf9(struct s_1400763f0_34 *a2); void dtor(); void vf12(struct s_1400704c0_1 *a2); void vf14(struct s_1400704c0_1 *a2, struct s_1404d7bc0_0 *a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146487820) == 384, "");
struct s_143677bb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143677bb0_0) == 24, "");
struct s_143677c10_0 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143677c10_0) == 376, "");
struct s_143677df0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143677df0_0) == 40, "");
struct s_143678060_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143678060_0) == 16, "");
struct s_143678080_0 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143678080_0) == 376, "");
struct s_143678140_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[80];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143678140_0) == 92, "");
struct s_143678160_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[72];
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143678160_0) == 92, "");
struct s_143678160_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143678160_1) == 92, "");
struct s_1436781d0_0 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436781d0_0) == 376, "");
#define s_143677a60_33 class_146187b70
#define s_143677b30_32 class_146187b70

struct class_1464850b0;
struct class_146487820;
struct class_14659e650;
struct s_1400763f0_34;
struct s_1404d7bc0_0;
struct s_140470730_0;
struct s_1404d7bc0_0;
struct s_1400095e0_32;
struct s_143677bb0_0;
struct s_143677c10_0;
struct s_14043a470_0;
struct s_140001550_33;
struct s_143677df0_0;
struct s_143677c10_0;
struct s_14043a470_0;
struct s_143678060_0;
struct s_143678080_0;
struct s_140001550_33;
struct s_143678140_0;
struct s_143678160_0;
struct s_143678160_1;
struct s_140007210_32;
struct s_1436781d0_0;
struct s_140001550_33;
struct s_140070840_0;
struct s_1400704c0_1;

extern const uint8_t g_1464850b0[];
extern const uint8_t g_146486710[];
extern const uint8_t g_146487820[];

struct class_146487820 *sub_143677320(void);
void sub_143677350(uint64_t a1, struct class_146487820 *a2);
uint64_t sub_143677360(void);
struct class_14659e650 *class_146486710__vf8(void);
int8_t class_146487820__vf5(uint64_t a1, uint32_t a2);
void *class_146487820__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146487820__vf8(void);
uint64_t sub_143677bb0(struct s_143677bb0_0 *a1, struct s_143677d40_1 *a2);
uint64_t sub_143677c10(struct s_143677c10_0 *a1, struct s_143677d40_1 *a2, struct s_143677c10_2 *a3);
uint64_t sub_143677df0(struct s_143677df0_0 *a1, struct s_143677d40_1 *a2);
uint64_t sub_143677eb0(struct s_143677eb0_0 *a1, void *a2, struct s_143677eb0_2 *a3, uint64_t a4, uint64_t a5);
uint64_t sub_143678060(struct s_143678060_0 *a1, struct s_143678080_1 *a2);
uint64_t sub_143678080(struct s_143678080_0 *a1, struct s_143678080_1 *a2, uint32_t a3);
int32_t sub_143678140(struct s_143678140_0 *a1);
void sub_143678160(struct s_143678160_0 *a1, struct s_143678160_1 *a2);
void sub_1436781c0(struct s_1436781c0_0 *a1);
int32_t sub_1436781d0(struct s_1436781d0_0 *a1, struct s_143677d40_1 *a2, uint32_t a3);
void *sub_1436782b0(void *a1, struct s_1436782b0_1 *a2, void *a3);
void sub_143678330(struct s_143678330_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
