#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_14366c8d0_2 s_14043a470_0
#define s_14366cb70_2 s_14043a470_0
#define s_14366b840_1 s_140f08130_1
#define s_14366bc50_1 s_140f08130_1
#define s_14366c1d0_1 s_140f08130_1
#define s_14366cf70_1 s_140f08130_1
#define s_14366d2a0_32 s_1416723e0_1
#define s_14366d2a0_0 s_14365a030_0
#define s_14366bc50_0 s_1400b8f40_32
#define s_14366bc50_2 s_140007de0_32
#define s_14366bc50_32 s_1405a6a00_1
#define s_14366bc50_33 s_140007b80_0
#define s_14366c100_32 s_143663d30_32
#define s_14366c290_32 s_143663ed0_32
#define s_14366c350_2 s_1404d7bc0_0
#define s_14366c350_3 s_140470730_0
#define s_14366c350_32 s_1401fc5c0_39
#define s_14366c350_33 s_1401fc5c0_39
#define s_14366c350_34 s_1405dd470_0
#define s_14366c350_35 s_143663ed0_32
#define s_14366c5e0_2 s_1404d7bc0_0
#define s_14366c5e0_32 s_14040ca90_36
#define s_14366c5e0_33 s_140490ae0_38
#define s_14366c5e0_34 s_143664220_34
#define s_14366c720_32 s_1400095e0_32
#define s_14366c7f0_16 s_1400095e0_32
#define s_14366cb70_0 s_14366c8d0_0
#define s_14366c8d0_32 s_140003fc0_0
#define s_14366cb70_32 s_14366c8d0_32
#define s_14366ca00_1 s_140001550_33
#define s_14366cab0_32 s_140001440_32
#define s_14366cd40_1 s_140001550_33
#define s_14366cd40_32 s_1400095e0_32
#define s_14366ce80_0 s_140007210_32
#define s_14366ce90_32 s_140003fc0_0
#define s_14366cf70_2 s_140001550_33
#define s_14366d090_1 s_140001550_33
#define s_14366d110_0 s_140070840_0
#define s_14366d2a0_1 s_14004a9e0_33
#define s_14366d2a0_33 s_1400682f0_33
#define s_14366d460_32 s_140072420_39
#define s_140f08130_1 s_1400763f0_34
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_146485140 FD_SLOTS_class_146187b70
struct class_146485140_vtbl { FD_SLOTS_class_146485140 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485140_vtbl) == 16, "");
#define FD_SLOTS_class_1464854f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464854f0_vtbl { FD_SLOTS_class_1464854f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464854f0_vtbl) == 24, "");
#define FD_SLOTS_class_146487040 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_146487040_vtbl { FD_SLOTS_class_146487040 } __attribute__((packed));
_Static_assert(sizeof(struct class_146487040_vtbl) == 136, "");
#define FD_FIELDS_class_146485140 FD_FIELDS_class_146187b70
struct class_146485140 { union { struct class_146485140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485140 
#ifdef __cplusplus
struct class_146485140 * ctor(struct s_140001550_33 *a2); struct class_146485140 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485140) == 4232, "");
#define FD_FIELDS_class_1464854f0 \
    uint8_t _pad_0x8[96]; \
    uint32_t f0x68_32; \
    uint8_t _pad_0x6c[4];
struct class_1464854f0 { union { struct class_1464854f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464854f0 
#ifdef __cplusplus
struct class_1464854f0 * ctor(); struct class_1464854f0 * deleting_dtor(uint32_t a2); void dtor(); void vf2(struct s_1400763f0_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464854f0) == 112, "");
#define FD_FIELDS_class_146487040 FD_FIELDS_class_1464844a0
struct class_146487040 { union { struct class_146487040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146487040 
#ifdef __cplusplus
struct class_146487040 * ctor(); struct class_146487040 * deleting_dtor(uint32_t a2); struct s_1400095e0_32 * vf16(); uint64_t vf13(struct s_1400704c0_1 *a2, struct s_1404d7bc0_0 *a3, struct s_140470730_0 *a4); uint64_t vf15(uint32_t a2); uint64_t vf2(); uint64_t vf9(struct s_1400763f0_34 *a2); void dtor(); void vf12(struct s_1400704c0_1 *a2); void vf14(struct s_1400704c0_1 *a2, struct s_1404d7bc0_0 *a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146487040) == 336, "");
struct s_14366c870_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366c870_0) == 24, "");
struct s_14366c8d0_0 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366c8d0_0) == 304, "");
struct s_14366cab0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366cab0_0) == 40, "");
struct s_14366cd20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366cd20_0) == 16, "");
struct s_14366cd40_0 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366cd40_0) == 304, "");
struct s_14366ce00_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366ce00_0) == 68, "");
struct s_14366ce20_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[48];
            uint32_t f0x40_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366ce20_0) == 68, "");
struct s_14366ce20_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[48];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366ce20_1) == 68, "");
struct s_14366ce90_0 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14366ce90_0) == 304, "");
#define s_14366c720_33 class_146187b70
#define s_14366c7f0_32 class_146187b70
#define s_14366cf70_0 class_1464854f0
#define s_14366d1e0_0 class_1464854f0

struct class_146485140;
struct class_1464854f0;
struct class_146487040;
struct class_14659e650;
#define s_140ce4750_0 class_146484690
struct class_146484690;
struct s_1400763f0_34;
struct s_1400b8f40_32;
struct s_1400763f0_34;
struct s_140007de0_32;
struct s_1400763f0_34;
struct s_1404d7bc0_0;
struct s_140470730_0;
struct s_1404d7bc0_0;
struct s_1400095e0_32;
struct s_14366c870_0;
struct s_14366c8d0_0;
struct s_14043a470_0;
struct s_140001550_33;
struct s_14366cab0_0;
struct s_14366c8d0_0;
struct s_14043a470_0;
struct s_14366cd20_0;
struct s_14366cd40_0;
struct s_140001550_33;
struct s_14366ce00_0;
struct s_14366ce20_0;
struct s_14366ce20_1;
struct s_140007210_32;
struct s_14366ce90_0;
#define s_14366cf70_0 class_1464854f0
struct class_1464854f0;
struct s_1400763f0_34;
struct s_140001550_33;
struct s_140001550_33;
struct s_140070840_0;
#define s_14366d1e0_0 class_1464854f0
struct class_1464854f0;
struct s_14365a030_0;
struct s_14004a9e0_33;
struct s_1400704c0_1;

extern const uint8_t g_146485140[];
extern const uint8_t g_1464854f0[];
extern const uint8_t g_146485a90[];
extern const uint8_t g_146487040[];

struct class_146487040 *sub_14366b6f0(void);
void sub_14366b720(uint64_t a1, struct class_146487040 *a2);
uint64_t sub_14366b730(void);
uint64_t sub_14366b740(void);
uint64_t sub_14366b750(void);
struct class_14659e650 *class_1464854f0__vf1(void);
void sub_14366bc50(struct s_14366bc50_0 *a1, struct s_14366bc50_1 *a2, struct s_14366bc50_2 *a3, uint64_t a4);
struct class_14659e650 *class_146485a90__vf8(void);
int8_t class_146487040__vf5(uint64_t a1, uint32_t a2);
void *class_146487040__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146487040__vf8(void);
uint64_t sub_14366c870(struct s_14366c870_0 *a1, struct s_14366ca00_1 *a2);
uint64_t sub_14366c8d0(struct s_14366c8d0_0 *a1, struct s_14366ca00_1 *a2, struct s_14366c8d0_2 *a3);
uint64_t sub_14366cab0(struct s_14366cab0_0 *a1, struct s_14366ca00_1 *a2);
uint64_t sub_14366cb70(struct s_14366cb70_0 *a1, void *a2, struct s_14366cb70_2 *a3, uint64_t a4, uint64_t a5);
uint64_t sub_14366cd20(struct s_14366cd20_0 *a1, struct s_14366cd40_1 *a2);
uint64_t sub_14366cd40(struct s_14366cd40_0 *a1, struct s_14366cd40_1 *a2, uint32_t a3);
int32_t sub_14366ce00(struct s_14366ce00_0 *a1);
void sub_14366ce20(struct s_14366ce20_0 *a1, struct s_14366ce20_1 *a2);
void sub_14366ce80(struct s_14366ce80_0 *a1);
int32_t sub_14366ce90(struct s_14366ce90_0 *a1, struct s_14366ca00_1 *a2, uint32_t a3);
void sub_14366cf70(struct s_14366cf70_0 *a1, struct s_14366cf70_1 *a2, struct s_14366cf70_2 *a3, uint8_t a4);
void *sub_14366d090(void *a1, struct s_14366d090_1 *a2, void *a3);
void sub_14366d110(struct s_14366d110_0 *a1, void *a2);
void sub_14366d1e0(struct s_14366d1e0_0 *a1, void *a2, void *a3, struct s_140ce4750_0 *a4, uint8_t a5);
void sub_14366d2a0(struct s_14366d2a0_0 *a1, struct s_14366d2a0_1 *a2);

#ifdef __cplusplus
}
#endif
