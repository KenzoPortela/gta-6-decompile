#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_143665f40_2 s_14043a470_0
#define s_1436661e0_2 s_14043a470_0
#define s_143665840_1 s_140f08130_1
#define s_143665770_32 s_143663d30_32
#define s_143665900_32 s_143663ed0_32
#define s_1436659c0_2 s_1404d7bc0_0
#define s_1436659c0_3 s_140470730_0
#define s_1436659c0_32 s_140001440_32
#define s_1436659c0_33 s_140001440_32
#define s_1436659c0_34 s_140096f50_129
#define s_1436659c0_35 s_143663ed0_32
#define s_143665c50_2 s_1404d7bc0_0
#define s_143665c50_32 s_140040480_0
#define s_143665c50_33 s_140096f50_49
#define s_143665c50_34 s_143664220_34
#define s_143665d90_32 s_1400095e0_32
#define s_143665e60_16 s_1400095e0_32
#define s_1436661e0_0 s_143665f40_0
#define s_143665f40_32 s_140003fc0_0
#define s_1436661e0_32 s_143665f40_32
#define s_143666070_1 s_140001550_33
#define s_143666120_32 s_140001440_32
#define s_1436663b0_1 s_140001550_33
#define s_1436663b0_32 s_1400095e0_32
#define s_143666490_1 s_1423668a0_0
#define s_1436664f0_0 s_140007210_32
#define s_143666500_32 s_140003fc0_0
#define s_1436665e0_1 s_140001550_33
#define s_143666660_0 s_140070840_0
#define s_143666730_32 s_140072420_39
#define s_140f08130_1 s_1400763f0_34
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_146485160 FD_SLOTS_class_146187b70
struct class_146485160_vtbl { FD_SLOTS_class_146485160 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485160_vtbl) == 16, "");
#define FD_SLOTS_class_146487550 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_146487550_vtbl { FD_SLOTS_class_146487550 } __attribute__((packed));
_Static_assert(sizeof(struct class_146487550_vtbl) == 136, "");
#define FD_FIELDS_class_146485160 FD_FIELDS_class_146187b70
struct class_146485160 { union { struct class_146485160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485160 
#ifdef __cplusplus
struct class_146485160 * ctor(struct s_140001550_33 *a2); struct class_146485160 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485160) == 4232, "");
#define FD_FIELDS_class_146487550 FD_FIELDS_class_1464844a0
struct class_146487550 { union { struct class_146487550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146487550 
#ifdef __cplusplus
struct class_146487550 * ctor(); struct class_146487550 * deleting_dtor(uint32_t a2); struct s_1400095e0_32 * vf16(); uint64_t vf13(struct s_1400704c0_1 *a2, struct s_1404d7bc0_0 *a3, struct s_140470730_0 *a4); uint64_t vf15(uint32_t a2); uint64_t vf2(); uint64_t vf9(struct s_1400763f0_34 *a2); void dtor(); void vf12(struct s_1400704c0_1 *a2); void vf14(struct s_1400704c0_1 *a2, struct s_1404d7bc0_0 *a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146487550) == 336, "");
struct s_143665ee0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143665ee0_0) == 24, "");
struct s_143665f40_0 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143665f40_0) == 208, "");
struct s_143666120_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143666120_0) == 40, "");
struct s_143666390_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143666390_0) == 16, "");
struct s_1436663b0_0 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436663b0_0) == 208, "");
struct s_143666470_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143666470_0) == 36, "");
struct s_143666490_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[16];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143666490_0) == 36, "");
struct s_143666500_0 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143666500_0) == 208, "");
#define s_143665d90_33 class_146187b70
#define s_143665e60_32 class_146187b70

struct class_146485160;
struct class_146487550;
struct class_14659e650;
struct s_1400763f0_34;
struct s_1404d7bc0_0;
struct s_140470730_0;
struct s_1404d7bc0_0;
struct s_1400095e0_32;
struct s_143665ee0_0;
struct s_143665f40_0;
struct s_14043a470_0;
struct s_140001550_33;
struct s_143666120_0;
struct s_143665f40_0;
struct s_14043a470_0;
struct s_143666390_0;
struct s_1436663b0_0;
struct s_140001550_33;
struct s_143666470_0;
struct s_143666490_0;
struct s_1423668a0_0;
struct s_140007210_32;
struct s_143666500_0;
struct s_140001550_33;
struct s_140070840_0;
struct s_1400704c0_1;

extern const uint8_t g_146485160[];
extern const uint8_t g_1464860d0[];
extern const uint8_t g_146487550[];

struct class_146487550 *sub_143665650(void);
void sub_143665680(uint64_t a1, struct class_146487550 *a2);
uint64_t sub_143665690(void);
uint64_t sub_1436656a0(void);
struct class_14659e650 *class_1464860d0__vf8(void);
int8_t class_146487550__vf5(uint64_t a1, uint32_t a2);
void *class_146487550__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146487550__vf8(void);
uint64_t sub_143665ee0(struct s_143665ee0_0 *a1, struct s_143666070_1 *a2);
uint64_t sub_143665f40(struct s_143665f40_0 *a1, struct s_143666070_1 *a2, struct s_143665f40_2 *a3);
uint64_t sub_143666120(struct s_143666120_0 *a1, struct s_143666070_1 *a2);
uint64_t sub_1436661e0(struct s_1436661e0_0 *a1, void *a2, struct s_1436661e0_2 *a3, uint64_t a4, uint64_t a5);
uint64_t sub_143666390(struct s_143666390_0 *a1, struct s_1436663b0_1 *a2);
uint64_t sub_1436663b0(struct s_1436663b0_0 *a1, struct s_1436663b0_1 *a2, uint32_t a3);
int32_t sub_143666470(struct s_143666470_0 *a1);
void sub_143666490(struct s_143666490_0 *a1, struct s_143666490_1 *a2);
void sub_1436664f0(struct s_1436664f0_0 *a1);
int32_t sub_143666500(struct s_143666500_0 *a1, struct s_143666070_1 *a2, uint32_t a3);
uint64_t sub_1436665e0(struct class_146487550 *a1, struct s_1436665e0_1 *a2, void *a3);
void sub_143666660(struct s_143666660_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
