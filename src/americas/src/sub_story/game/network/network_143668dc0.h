#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_1436696b0_2 s_14043a470_0
#define s_143669950_2 s_14043a470_0
#define s_143668fb0_1 s_140f08130_1
#define s_14366a1c0_1 s_140f08130_1
#define s_143668ee0_32 s_143663d30_32
#define s_143669070_0 s_1401b7430_0
#define s_143669070_32 s_143663ed0_32
#define s_143669130_0 s_1401aded0_32
#define s_143669130_2 s_1404d7bc0_0
#define s_143669130_3 s_140470730_0
#define s_143669130_32 s_140047cc0_0
#define s_143669130_33 s_140047cc0_0
#define s_143669130_34 s_140096f50_160
#define s_143669130_35 s_143663ed0_32
#define s_1436693c0_2 s_1404d7bc0_0
#define s_1436693c0_32 s_140231120_104
#define s_1436693c0_33 s_140096f50_136
#define s_1436693c0_34 s_143664220_34
#define s_143669500_32 s_1400095e0_32
#define s_1436695d0_16 s_1400095e0_32
#define s_14366a300_32 s_1436695d0_16
#define s_143669950_0 s_1436696b0_0
#define s_1436696b0_32 s_140003fc0_0
#define s_143669950_32 s_1436696b0_32
#define s_1436697e0_1 s_140001550_33
#define s_143669890_32 s_140001440_32
#define s_143669b20_1 s_140001550_33
#define s_143669b20_32 s_1400095e0_32
#define s_143669c60_0 s_140007210_32
#define s_143669c70_32 s_140003fc0_0
#define s_143669d50_1 s_140001550_33
#define s_143669df0_0 s_140070840_0
#define s_143669ec0_32 s_140072420_39
#define s_14366a280_1 s_140001550_33
#define s_143663280_1 s_140f08130_1
#define s_140f08130_1 s_1400763f0_34
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_146485130 FD_SLOTS_class_146187b70
struct class_146485130_vtbl { FD_SLOTS_class_146485130 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485130_vtbl) == 16, "");
#define FD_SLOTS_class_1464870d0 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_1464870d0_vtbl { FD_SLOTS_class_1464870d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464870d0_vtbl) == 136, "");
#define FD_SLOTS_class_146487160 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_146487160_vtbl { FD_SLOTS_class_146487160 } __attribute__((packed));
_Static_assert(sizeof(struct class_146487160_vtbl) == 136, "");
#define FD_FIELDS_class_146485130 FD_FIELDS_class_146187b70
struct class_146485130 { union { struct class_146485130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485130 
#ifdef __cplusplus
struct class_146485130 * ctor(struct s_140001550_33 *a2); struct class_146485130 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485130) == 4232, "");
#define FD_FIELDS_class_1464870d0 FD_FIELDS_class_1464844a0
struct class_1464870d0 { union { struct class_1464870d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464870d0 
#ifdef __cplusplus
struct class_1464870d0 * ctor(); struct class_1464870d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464870d0) == 336, "");
#define FD_FIELDS_class_146487160 FD_FIELDS_class_1464844a0
struct class_146487160 { union { struct class_146487160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146487160 
#ifdef __cplusplus
struct class_146487160 * ctor(); struct class_146487160 * deleting_dtor(uint32_t a2); uint64_t vf9(struct s_1400763f0_34 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146487160) == 336, "");
struct s_143668ee0_0 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143668ee0_0) == 216, "");
struct s_143669500_0 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143669500_0) == 216, "");
struct s_143669650_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143669650_0) == 24, "");
struct s_1436696b0_0 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436696b0_0) == 216, "");
struct s_143669890_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143669890_0) == 40, "");
struct s_143669b00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143669b00_0) == 16, "");
struct s_143669b20_0 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143669b20_0) == 216, "");
struct s_143669be0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143669be0_0) == 40, "");
struct s_143669c00_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[20];
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143669c00_0) == 40, "");
struct s_143669c00_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143669c00_1) == 40, "");
struct s_143669c70_0 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143669c70_0) == 216, "");
#define s_143669500_33 class_146187b70
#define s_1436695d0_32 class_146187b70
#define s_1436695d0_0 class_1464870d0

struct class_1464844a0;
struct class_146485130;
struct class_1464870d0;
struct class_146487160;
struct class_14659e650;
struct s_1400763f0_34;
struct s_143668ee0_0;
struct s_1400763f0_34;
struct s_1401b7430_0;
struct s_1401aded0_32;
struct s_1404d7bc0_0;
struct s_140470730_0;
struct s_1404d7bc0_0;
struct s_143669500_0;
struct s_1400095e0_32;
struct s_143669650_0;
struct s_1436696b0_0;
struct s_14043a470_0;
struct s_140001550_33;
struct s_143669890_0;
struct s_1436696b0_0;
struct s_14043a470_0;
struct s_143669b00_0;
struct s_143669b20_0;
struct s_140001550_33;
struct s_143669be0_0;
struct s_143669c00_0;
struct s_143669c00_1;
struct s_140007210_32;
struct s_143669c70_0;
struct s_140001550_33;
struct s_140070840_0;
struct s_1400763f0_34;
struct s_140001550_33;
struct s_1400704c0_1;

extern const uint8_t g_146485130[];
extern const uint8_t g_146485b30[];
extern const uint8_t g_146485bd0[];
extern const uint8_t g_1464870d0[];
extern const uint8_t g_146487160[];

struct class_146487160 *sub_143668dc0(void);
void sub_143668df0(uint64_t a1, struct class_146487160 *a2);
uint64_t sub_143668e00(void);
uint64_t sub_143668e10(void);
struct class_14659e650 *class_146485bd0__vf8(void);
uint64_t sub_143668ee0(struct s_143668ee0_0 *a1);
int8_t class_146487160__vf5(uint64_t a1, uint32_t a2);
void *class_146487160__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146487160__vf8(void);
void sub_143669070(struct s_143669070_0 *a1, struct s_144e6e530_1 *a2);
uint64_t sub_143669130(struct s_143669130_0 *a1, struct s_144e6e530_1 *a2, struct s_143669130_2 *a3, struct s_143669130_3 *a4);
void sub_1436693c0(uint64_t a1, struct s_144e6e530_1 *a2, struct s_1436693c0_2 *a3, uint32_t a4);
uint64_t sub_143669500(struct s_143669500_0 *a1, uint32_t a2);
struct s_1436695d0_16 *sub_1436695d0(struct class_1464844a0 *a1);
uint64_t sub_143669650(struct s_143669650_0 *a1, struct s_1436697e0_1 *a2);
uint64_t sub_1436696b0(struct s_1436696b0_0 *a1, struct s_1436697e0_1 *a2, struct s_1436696b0_2 *a3);
uint64_t sub_143669890(struct s_143669890_0 *a1, struct s_1436697e0_1 *a2);
uint64_t sub_143669950(struct s_143669950_0 *a1, void *a2, struct s_143669950_2 *a3, uint64_t a4, uint64_t a5);
uint64_t sub_143669b00(struct s_143669b00_0 *a1, struct s_143669b20_1 *a2);
uint64_t sub_143669b20(struct s_143669b20_0 *a1, struct s_143669b20_1 *a2, uint32_t a3);
int32_t sub_143669be0(struct s_143669be0_0 *a1);
void sub_143669c00(struct s_143669c00_0 *a1, struct s_143669c00_1 *a2);
void sub_143669c60(struct s_143669c60_0 *a1);
int32_t sub_143669c70(struct s_143669c70_0 *a1, struct s_1436697e0_1 *a2, uint32_t a3);
void *sub_143669d50(void *a1, struct s_143669d50_1 *a2, struct s_143663280_1 *a3, void *a4);
void sub_143669df0(struct s_143669df0_0 *a1, void *a2);
struct class_1464870d0 *sub_14366a060(void);
void sub_14366a090(uint64_t a1, struct class_1464870d0 *a2);
uint64_t sub_14366a0a0(void);
struct class_14659e650 *class_146485b30__vf8(void);
int8_t class_1464870d0__vf5(uint64_t a1, uint32_t a2);
void *class_1464870d0__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_1464870d0__vf8(void);
uint64_t sub_14366a1c0(void *a1, struct s_14366a1c0_1 *a2);
void *sub_14366a280(void *a1, struct s_14366a280_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
