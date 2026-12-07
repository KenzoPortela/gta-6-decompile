#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_143673500_2 s_14043a470_0
#define s_1436737a0_2 s_14043a470_0
#define s_143672e00_1 s_140f08130_1
#define s_143672d30_32 s_143663d30_32
#define s_143672ec0_32 s_143663ed0_32
#define s_143672f80_2 s_1404d7bc0_0
#define s_143672f80_3 s_140470730_0
#define s_143672f80_32 s_140040ec0_34
#define s_143672f80_33 s_140040ec0_34
#define s_143672f80_34 s_1401513b0_33
#define s_143672f80_35 s_143663ed0_32
#define s_143673210_2 s_1404d7bc0_0
#define s_143673210_32 s_1404184a0_51
#define s_143673210_33 s_140075fa0_32
#define s_143673210_34 s_143664220_34
#define s_143673350_32 s_1400095e0_32
#define s_143673420_16 s_1400095e0_32
#define s_1436737a0_0 s_143673500_0
#define s_143673500_32 s_140003fc0_0
#define s_1436737a0_32 s_143673500_32
#define s_143673630_1 s_140001550_33
#define s_1436736e0_32 s_140001440_32
#define s_143673970_1 s_140001550_33
#define s_143673970_32 s_1400095e0_32
#define s_143673ab0_0 s_140007210_32
#define s_143673ac0_32 s_140003fc0_0
#define s_143673ba0_1 s_140001550_33
#define s_143673c20_0 s_140070840_0
#define s_143673cf0_32 s_140072420_39
#define s_140f08130_1 s_1400763f0_34
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_1464850a0 FD_SLOTS_class_146187b70
struct class_1464850a0_vtbl { FD_SLOTS_class_1464850a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464850a0_vtbl) == 16, "");
#define FD_SLOTS_class_146486e90 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_146486e90_vtbl { FD_SLOTS_class_146486e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146486e90_vtbl) == 136, "");
#define FD_FIELDS_class_1464850a0 FD_FIELDS_class_146187b70
struct class_1464850a0 { union { struct class_1464850a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464850a0 
#ifdef __cplusplus
struct class_1464850a0 * ctor(struct s_140001550_33 *a2); struct class_1464850a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464850a0) == 4232, "");
#define FD_FIELDS_class_146486e90 FD_FIELDS_class_1464844a0
struct class_146486e90 { union { struct class_146486e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146486e90 
#ifdef __cplusplus
struct class_146486e90 * ctor(); struct class_146486e90 * deleting_dtor(uint32_t a2); struct s_1400095e0_32 * vf16(); uint64_t vf13(struct s_1400704c0_1 *a2, struct s_1404d7bc0_0 *a3, struct s_140470730_0 *a4); uint64_t vf15(uint32_t a2); uint64_t vf2(); uint64_t vf9(struct s_1400763f0_34 *a2); void dtor(); void vf12(struct s_1400704c0_1 *a2); void vf14(struct s_1400704c0_1 *a2, struct s_1404d7bc0_0 *a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146486e90) == 336, "");
struct s_1436734a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436734a0_0) == 24, "");
struct s_143673500_0 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143673500_0) == 256, "");
struct s_1436736e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436736e0_0) == 40, "");
struct s_143673950_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143673950_0) == 16, "");
struct s_143673970_0 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143673970_0) == 256, "");
struct s_143673a30_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143673a30_0) == 52, "");
struct s_143673a50_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[32];
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143673a50_0) == 52, "");
struct s_143673a50_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143673a50_1) == 52, "");
struct s_143673ac0_0 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143673ac0_0) == 256, "");
#define s_143673350_33 class_146187b70
#define s_143673420_32 class_146187b70

struct class_1464850a0;
struct class_146486e90;
struct class_14659e650;
struct s_1400763f0_34;
struct s_1404d7bc0_0;
struct s_140470730_0;
struct s_1404d7bc0_0;
struct s_1400095e0_32;
struct s_1436734a0_0;
struct s_143673500_0;
struct s_14043a470_0;
struct s_140001550_33;
struct s_1436736e0_0;
struct s_143673500_0;
struct s_14043a470_0;
struct s_143673950_0;
struct s_143673970_0;
struct s_140001550_33;
struct s_143673a30_0;
struct s_143673a50_0;
struct s_143673a50_1;
struct s_140007210_32;
struct s_143673ac0_0;
struct s_140001550_33;
struct s_140070840_0;
struct s_1400704c0_1;

extern const uint8_t g_1464850a0[];
extern const uint8_t g_146485810[];
extern const uint8_t g_146486e90[];

struct class_146486e90 *sub_143672c20(void);
void sub_143672c50(uint64_t a1, struct class_146486e90 *a2);
uint64_t sub_143672c60(void);
struct class_14659e650 *class_146485810__vf8(void);
int8_t class_146486e90__vf5(uint64_t a1, uint32_t a2);
void *class_146486e90__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146486e90__vf8(void);
uint64_t sub_1436734a0(struct s_1436734a0_0 *a1, struct s_143673630_1 *a2);
uint64_t sub_143673500(struct s_143673500_0 *a1, struct s_143673630_1 *a2, struct s_143673500_2 *a3);
uint64_t sub_1436736e0(struct s_1436736e0_0 *a1, struct s_143673630_1 *a2);
uint64_t sub_1436737a0(struct s_1436737a0_0 *a1, void *a2, struct s_1436737a0_2 *a3, uint64_t a4, uint64_t a5);
uint64_t sub_143673950(struct s_143673950_0 *a1, struct s_143673970_1 *a2);
uint64_t sub_143673970(struct s_143673970_0 *a1, struct s_143673970_1 *a2, uint32_t a3);
int32_t sub_143673a30(struct s_143673a30_0 *a1);
void sub_143673a50(struct s_143673a50_0 *a1, struct s_143673a50_1 *a2);
void sub_143673ab0(struct s_143673ab0_0 *a1);
int32_t sub_143673ac0(struct s_143673ac0_0 *a1, struct s_143673630_1 *a2, uint32_t a3);
uint64_t sub_143673ba0(struct class_146486e90 *a1, struct s_143673ba0_1 *a2, void *a3);
void sub_143673c20(struct s_143673c20_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
