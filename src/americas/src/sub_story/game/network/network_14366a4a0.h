#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_14366ad70_2 s_14043a470_0
#define s_14366b010_2 s_14043a470_0
#define s_14366a680_1 s_140f08130_1
#define s_14366a5b0_32 s_143663d30_32
#define s_14366a730_32 s_143663ed0_32
#define s_14366a7f0_2 s_1404d7bc0_0
#define s_14366a7f0_3 s_140470730_0
#define s_14366a7f0_32 s_1400cacd0_33
#define s_14366a7f0_33 s_1400cacd0_33
#define s_14366a7f0_34 s_1400763f0_34
#define s_14366a7f0_35 s_143663ed0_32
#define s_14366aa80_2 s_1404d7bc0_0
#define s_14366aa80_32 s_140061300_0
#define s_14366aa80_33 s_140096f50_37
#define s_14366aa80_34 s_143664220_34
#define s_14366abc0_32 s_1400095e0_32
#define s_14366ac90_16 s_1400095e0_32
#define s_14366b010_0 s_14366ad70_0
#define s_14366ad70_32 s_140003fc0_0
#define s_14366b010_32 s_14366ad70_32
#define s_14366aea0_1 s_140001550_33
#define s_14366af50_32 s_140001440_32
#define s_14366b1e0_1 s_140001550_33
#define s_14366b1e0_32 s_1400095e0_32
#define s_14366b320_32 s_140003fc0_0
#define s_14366b400_1 s_140001550_33
#define s_14366b480_0 s_140070840_0
#define s_14366b550_32 s_140072420_39
#define s_140f08130_1 s_1400763f0_34
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_146485150 FD_SLOTS_class_146187b70
struct class_146485150_vtbl { FD_SLOTS_class_146485150 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485150_vtbl) == 16, "");
#define FD_SLOTS_class_1464874c0 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_1464874c0_vtbl { FD_SLOTS_class_1464874c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464874c0_vtbl) == 136, "");
#define FD_FIELDS_class_146485150 FD_FIELDS_class_146187b70
struct class_146485150 { union { struct class_146485150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485150 
#ifdef __cplusplus
struct class_146485150 * ctor(struct s_140001550_33 *a2); struct class_146485150 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485150) == 4232, "");
#define FD_FIELDS_class_1464874c0 FD_FIELDS_class_1464844a0
struct class_1464874c0 { union { struct class_1464874c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464874c0 
#ifdef __cplusplus
struct class_1464874c0 * ctor(); struct class_1464874c0 * deleting_dtor(uint32_t a2); struct s_1400095e0_32 * vf16(); uint64_t vf13(struct s_1400704c0_1 *a2, struct s_1404d7bc0_0 *a3, struct s_140470730_0 *a4); uint64_t vf15(uint32_t a2); uint64_t vf2(); uint64_t vf9(struct s_1400763f0_34 *a2); void dtor(); void vf12(struct s_1400704c0_1 *a2); void vf14(struct s_1400704c0_1 *a2, struct s_1404d7bc0_0 *a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464874c0) == 336, "");
struct s_14366ad10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366ad10_0) == 24, "");
struct s_14366ad70_0 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366ad70_0) == 184, "");
struct s_14366af50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366af50_0) == 40, "");
struct s_14366b1c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366b1c0_0) == 16, "");
struct s_14366b1e0_0 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366b1e0_0) == 184, "");
struct s_14366b2a0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366b2a0_0) == 28, "");
struct s_14366b2c0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[8];
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366b2c0_0) == 28, "");
struct s_14366b2c0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366b2c0_1) == 28, "");
struct s_14366b320_0 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366b320_0) == 184, "");
#define s_14366abc0_33 class_146187b70
#define s_14366ac90_32 class_146187b70

struct class_146485150;
struct class_1464874c0;
struct class_14659e650;
struct s_1400763f0_34;
struct s_1404d7bc0_0;
struct s_140470730_0;
struct s_1404d7bc0_0;
struct s_1400095e0_32;
struct s_14366ad10_0;
struct s_14366ad70_0;
struct s_14043a470_0;
struct s_140001550_33;
struct s_14366af50_0;
struct s_14366ad70_0;
struct s_14043a470_0;
struct s_14366b1c0_0;
struct s_14366b1e0_0;
struct s_140001550_33;
struct s_14366b2a0_0;
struct s_14366b2c0_0;
struct s_14366b2c0_1;
struct s_14366b320_0;
struct s_140001550_33;
struct s_140070840_0;
struct s_1400704c0_1;

extern const uint8_t g_146485150[];
extern const uint8_t g_146486030[];
extern const uint8_t g_1464874c0[];

struct class_1464874c0 *sub_14366a4a0(void);
void sub_14366a4d0(uint64_t a1, struct class_1464874c0 *a2);
uint64_t sub_14366a4e0(void);
uint64_t sub_14366a4f0(void);
struct class_14659e650 *class_146486030__vf8(void);
int8_t class_1464874c0__vf5(uint64_t a1, uint32_t a2);
void *class_1464874c0__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_1464874c0__vf8(void);
uint64_t sub_14366ad10(struct s_14366ad10_0 *a1, struct s_14366aea0_1 *a2);
uint64_t sub_14366ad70(struct s_14366ad70_0 *a1, struct s_14366aea0_1 *a2, struct s_14366ad70_2 *a3);
uint64_t sub_14366af50(struct s_14366af50_0 *a1, struct s_14366aea0_1 *a2);
uint64_t sub_14366b010(struct s_14366b010_0 *a1, void *a2, struct s_14366b010_2 *a3, uint64_t a4, uint64_t a5);
uint64_t sub_14366b1c0(struct s_14366b1c0_0 *a1, struct s_14366b1e0_1 *a2);
uint64_t sub_14366b1e0(struct s_14366b1e0_0 *a1, struct s_14366b1e0_1 *a2, uint32_t a3);
int32_t sub_14366b2a0(struct s_14366b2a0_0 *a1);
void sub_14366b2c0(struct s_14366b2c0_0 *a1, struct s_14366b2c0_1 *a2);
int32_t sub_14366b320(struct s_14366b320_0 *a1, struct s_14366aea0_1 *a2, uint32_t a3);
uint64_t sub_14366b400(struct class_1464874c0 *a1, struct s_14366b400_1 *a2, void *a3);
void sub_14366b480(struct s_14366b480_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
