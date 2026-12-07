#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_143668430_2 s_14043a470_0
#define s_1436686d0_2 s_14043a470_0
#define s_143667d30_1 s_140f08130_1
#define s_143667c60_32 s_143663d30_32
#define s_143667df0_0 s_1402a4a80_32
#define s_143667df0_32 s_143663ed0_32
#define s_143667eb0_0 s_14018d010_32
#define s_143667eb0_2 s_1404d7bc0_0
#define s_143667eb0_3 s_140470730_0
#define s_143667eb0_32 s_1401a2420_33
#define s_143667eb0_33 s_1401a2420_33
#define s_143667eb0_34 s_1401514d0_33
#define s_143667eb0_35 s_143663ed0_32
#define s_143668140_2 s_1404d7bc0_0
#define s_143668140_32 s_140006bb0_0
#define s_143668140_33 s_14002e3c0_35
#define s_143668140_34 s_143664220_34
#define s_143668280_32 s_1400095e0_32
#define s_143668350_16 s_1400095e0_32
#define s_143668c20_32 s_143668350_16
#define s_1436686d0_0 s_143668430_0
#define s_143668430_32 s_140003fc0_0
#define s_1436686d0_32 s_143668430_32
#define s_143668560_1 s_140001550_33
#define s_143668610_32 s_140001440_32
#define s_1436688a0_1 s_140001550_33
#define s_1436688a0_32 s_1400095e0_32
#define s_1436689e0_0 s_140007210_32
#define s_1436689f0_32 s_140003fc0_0
#define s_143668ad0_1 s_140001550_33
#define s_143668b50_0 s_140070840_0
#define s_140f08130_1 s_1400763f0_34
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_146485100 FD_SLOTS_class_146187b70
struct class_146485100_vtbl { FD_SLOTS_class_146485100 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485100_vtbl) == 16, "");
#define FD_SLOTS_class_1464871f0 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_1464871f0_vtbl { FD_SLOTS_class_1464871f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464871f0_vtbl) == 136, "");
#define FD_FIELDS_class_146485100 FD_FIELDS_class_146187b70
struct class_146485100 { union { struct class_146485100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485100 
#ifdef __cplusplus
struct class_146485100 * ctor(struct s_140001550_33 *a2); struct class_146485100 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485100) == 4232, "");
#define FD_FIELDS_class_1464871f0 FD_FIELDS_class_1464844a0
struct class_1464871f0 { union { struct class_1464871f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464871f0 
#ifdef __cplusplus
struct class_1464871f0 * ctor(); struct class_1464871f0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464871f0) == 336, "");
struct s_143667c60_0 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143667c60_0) == 280, "");
struct s_143668280_0 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143668280_0) == 280, "");
struct s_1436683d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436683d0_0) == 24, "");
struct s_143668430_0 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143668430_0) == 280, "");
struct s_143668610_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143668610_0) == 40, "");
struct s_143668880_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143668880_0) == 16, "");
struct s_1436688a0_0 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436688a0_0) == 280, "");
struct s_143668960_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143668960_0) == 60, "");
struct s_143668980_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[40];
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143668980_0) == 60, "");
struct s_143668980_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143668980_1) == 60, "");
struct s_1436689f0_0 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436689f0_0) == 280, "");
#define s_143668280_33 class_146187b70
#define s_143668350_32 class_146187b70
#define s_143668350_0 class_1464871f0

struct class_1464844a0;
struct class_146485100;
struct class_1464871f0;
struct class_14659e650;
struct s_143667c60_0;
struct s_1400763f0_34;
struct s_1402a4a80_32;
struct s_14018d010_32;
struct s_1404d7bc0_0;
struct s_140470730_0;
struct s_1404d7bc0_0;
struct s_143668280_0;
struct s_1400095e0_32;
struct s_1436683d0_0;
struct s_143668430_0;
struct s_14043a470_0;
struct s_140001550_33;
struct s_143668610_0;
struct s_143668430_0;
struct s_14043a470_0;
struct s_143668880_0;
struct s_1436688a0_0;
struct s_140001550_33;
struct s_143668960_0;
struct s_143668980_0;
struct s_143668980_1;
struct s_140007210_32;
struct s_1436689f0_0;
struct s_140001550_33;
struct s_140070840_0;
struct s_1400704c0_1;

extern const uint8_t g_146485100[];
extern const uint8_t g_146485d10[];
extern const uint8_t g_1464871f0[];

struct class_1464871f0 *sub_143667b40(void);
void sub_143667b70(uint64_t a1, struct class_1464871f0 *a2);
uint64_t sub_143667b80(void);
uint64_t sub_143667b90(void);
struct class_14659e650 *class_146485d10__vf8(void);
uint64_t sub_143667c60(struct s_143667c60_0 *a1);
int8_t class_1464871f0__vf5(uint64_t a1, uint32_t a2);
void *class_1464871f0__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_1464871f0__vf8(void);
uint64_t sub_143667d30(void *a1, struct s_143667d30_1 *a2);
void sub_143667df0(struct s_143667df0_0 *a1, struct s_144e6e530_1 *a2);
uint64_t sub_143667eb0(struct s_143667eb0_0 *a1, struct s_144e6e530_1 *a2, struct s_143667eb0_2 *a3, struct s_143667eb0_3 *a4);
void sub_143668140(uint64_t a1, struct s_144e6e530_1 *a2, struct s_143668140_2 *a3, uint32_t a4);
uint64_t sub_143668280(struct s_143668280_0 *a1, uint32_t a2);
struct s_143668350_16 *sub_143668350(struct class_1464844a0 *a1);
uint64_t sub_1436683d0(struct s_1436683d0_0 *a1, struct s_143668560_1 *a2);
uint64_t sub_143668430(struct s_143668430_0 *a1, struct s_143668560_1 *a2, struct s_143668430_2 *a3);
uint64_t sub_143668610(struct s_143668610_0 *a1, struct s_143668560_1 *a2);
uint64_t sub_1436686d0(struct s_1436686d0_0 *a1, void *a2, struct s_1436686d0_2 *a3, uint64_t a4, uint64_t a5);
uint64_t sub_143668880(struct s_143668880_0 *a1, struct s_1436688a0_1 *a2);
uint64_t sub_1436688a0(struct s_1436688a0_0 *a1, struct s_1436688a0_1 *a2, uint32_t a3);
int32_t sub_143668960(struct s_143668960_0 *a1);
void sub_143668980(struct s_143668980_0 *a1, struct s_143668980_1 *a2);
void sub_1436689e0(struct s_1436689e0_0 *a1);
int32_t sub_1436689f0(struct s_1436689f0_0 *a1, struct s_143668560_1 *a2, uint32_t a3);
uint64_t sub_143668ad0(void *a1, struct s_143668ad0_1 *a2, void *a3);
void sub_143668b50(struct s_143668b50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
