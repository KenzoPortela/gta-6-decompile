#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_143672290_2 s_14043a470_0
#define s_143672530_2 s_14043a470_0
#define s_143671b90_1 s_140f08130_1
#define s_143671ac0_32 s_143663d30_32
#define s_143671c50_32 s_143663ed0_32
#define s_143671d10_2 s_1404d7bc0_0
#define s_143671d10_3 s_140470730_0
#define s_143671d10_32 s_140047cd0_0
#define s_143671d10_33 s_140047cd0_0
#define s_143671d10_34 s_140036ff0_33
#define s_143671d10_35 s_143663ed0_32
#define s_143671fa0_2 s_1404d7bc0_0
#define s_143671fa0_32 s_140001440_32
#define s_143671fa0_33 s_140096f50_129
#define s_143671fa0_34 s_143664220_34
#define s_1436720e0_32 s_1400095e0_32
#define s_1436721b0_16 s_1400095e0_32
#define s_143672530_0 s_143672290_0
#define s_143672290_32 s_140003fc0_0
#define s_143672530_32 s_143672290_32
#define s_1436723c0_1 s_140001550_33
#define s_143672470_32 s_140001440_32
#define s_143672700_1 s_140001550_33
#define s_143672700_32 s_1400095e0_32
#define s_143672840_0 s_140007210_32
#define s_143672850_32 s_140003fc0_0
#define s_143672930_1 s_140001550_33
#define s_1436729b0_0 s_140070840_0
#define s_143672a80_32 s_140072420_39
#define s_140f08130_1 s_1400763f0_34
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_1464850e0 FD_SLOTS_class_146187b70
struct class_1464850e0_vtbl { FD_SLOTS_class_1464850e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464850e0_vtbl) == 16, "");
#define FD_SLOTS_class_146486f20 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_146486f20_vtbl { FD_SLOTS_class_146486f20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146486f20_vtbl) == 136, "");
#define FD_FIELDS_class_1464850e0 FD_FIELDS_class_146187b70
struct class_1464850e0 { union { struct class_1464850e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464850e0 
#ifdef __cplusplus
struct class_1464850e0 * ctor(struct s_140001550_33 *a2); struct class_1464850e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464850e0) == 4232, "");
#define FD_FIELDS_class_146486f20 FD_FIELDS_class_1464844a0
struct class_146486f20 { union { struct class_146486f20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146486f20 
#ifdef __cplusplus
struct class_146486f20 * ctor(); struct class_146486f20 * deleting_dtor(uint32_t a2); struct s_1400095e0_32 * vf16(); uint64_t vf13(struct s_1400704c0_1 *a2, struct s_1404d7bc0_0 *a3, struct s_140470730_0 *a4); uint64_t vf15(uint32_t a2); uint64_t vf2(); uint64_t vf9(struct s_1400763f0_34 *a2); void dtor(); void vf12(struct s_1400704c0_1 *a2); void vf14(struct s_1400704c0_1 *a2, struct s_1404d7bc0_0 *a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146486f20) == 336, "");
struct s_143672230_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143672230_0) == 24, "");
struct s_143672290_0 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143672290_0) == 192, "");
struct s_143672470_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143672470_0) == 40, "");
struct s_1436726e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436726e0_0) == 16, "");
struct s_143672700_0 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143672700_0) == 192, "");
struct s_1436727c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436727c0_0) == 32, "");
struct s_1436727e0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[12];
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436727e0_0) == 32, "");
struct s_1436727e0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436727e0_1) == 32, "");
struct s_143672850_0 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143672850_0) == 192, "");
#define s_1436720e0_33 class_146187b70
#define s_1436721b0_32 class_146187b70

struct class_1464850e0;
struct class_146486f20;
struct class_14659e650;
struct s_1400763f0_34;
struct s_1404d7bc0_0;
struct s_140470730_0;
struct s_1404d7bc0_0;
struct s_1400095e0_32;
struct s_143672230_0;
struct s_143672290_0;
struct s_14043a470_0;
struct s_140001550_33;
struct s_143672470_0;
struct s_143672290_0;
struct s_14043a470_0;
struct s_1436726e0_0;
struct s_143672700_0;
struct s_140001550_33;
struct s_1436727c0_0;
struct s_1436727e0_0;
struct s_1436727e0_1;
struct s_140007210_32;
struct s_143672850_0;
struct s_140001550_33;
struct s_140070840_0;
struct s_1400704c0_1;

extern const uint8_t g_1464850e0[];
extern const uint8_t g_1464858b0[];
extern const uint8_t g_146486f20[];

struct class_146486f20 *sub_1436719c0(void);
void sub_1436719f0(uint64_t a1, struct class_146486f20 *a2);
uint64_t sub_143671a00(void);
struct class_14659e650 *class_1464858b0__vf8(void);
int8_t class_146486f20__vf5(uint64_t a1, uint32_t a2);
void *class_146486f20__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146486f20__vf8(void);
uint64_t sub_143672230(struct s_143672230_0 *a1, struct s_1436723c0_1 *a2);
uint64_t sub_143672290(struct s_143672290_0 *a1, struct s_1436723c0_1 *a2, struct s_143672290_2 *a3);
uint64_t sub_143672470(struct s_143672470_0 *a1, struct s_1436723c0_1 *a2);
uint64_t sub_143672530(struct s_143672530_0 *a1, void *a2, struct s_143672530_2 *a3, uint64_t a4, uint64_t a5);
uint64_t sub_1436726e0(struct s_1436726e0_0 *a1, struct s_143672700_1 *a2);
uint64_t sub_143672700(struct s_143672700_0 *a1, struct s_143672700_1 *a2, uint32_t a3);
int32_t sub_1436727c0(struct s_1436727c0_0 *a1);
void sub_1436727e0(struct s_1436727e0_0 *a1, struct s_1436727e0_1 *a2);
void sub_143672840(struct s_143672840_0 *a1);
int32_t sub_143672850(struct s_143672850_0 *a1, struct s_1436723c0_1 *a2, uint32_t a3);
void *sub_143672930(void *a1, struct s_143672930_1 *a2, void *a3);
void sub_1436729b0(struct s_1436729b0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
