#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_1436671b0_2 s_14043a470_0
#define s_143667450_2 s_14043a470_0
#define s_143666ab0_1 s_140f08130_1
#define s_1436669e0_32 s_143663d30_32
#define s_143666b70_0 s_14023a120_0
#define s_143666b70_32 s_143663ed0_32
#define s_143666c30_0 s_1402720a0_2
#define s_143666c30_2 s_1404d7bc0_0
#define s_143666c30_3 s_140470730_0
#define s_143666c30_32 s_1402c6290_65
#define s_143666c30_33 s_1402c6290_65
#define s_143666c30_34 s_14124bf50_32
#define s_143666c30_35 s_143663ed0_32
#define s_143666ec0_2 s_1404d7bc0_0
#define s_143666ec0_32 s_1403e5690_33
#define s_143666ec0_33 s_14020ed70_0
#define s_143666ec0_34 s_143664220_34
#define s_143667000_32 s_1400095e0_32
#define s_1436670d0_16 s_1400095e0_32
#define s_1436679a0_32 s_1436670d0_16
#define s_143667450_0 s_1436671b0_0
#define s_1436671b0_32 s_140003fc0_0
#define s_143667450_32 s_1436671b0_32
#define s_1436672e0_1 s_140001550_33
#define s_143667390_32 s_140001440_32
#define s_143667620_1 s_140001550_33
#define s_143667620_32 s_1400095e0_32
#define s_143667760_0 s_140007210_32
#define s_143667770_32 s_140003fc0_0
#define s_143667850_1 s_140001550_33
#define s_1436678d0_0 s_140070840_0
#define s_140f08130_1 s_1400763f0_34
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_146485110 FD_SLOTS_class_146187b70
struct class_146485110_vtbl { FD_SLOTS_class_146485110 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485110_vtbl) == 16, "");
#define FD_SLOTS_class_146487280 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_146487280_vtbl { FD_SLOTS_class_146487280 } __attribute__((packed));
_Static_assert(sizeof(struct class_146487280_vtbl) == 136, "");
#define FD_FIELDS_class_146485110 FD_FIELDS_class_146187b70
struct class_146485110 { union { struct class_146485110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485110 
#ifdef __cplusplus
struct class_146485110 * ctor(struct s_140001550_33 *a2); struct class_146485110 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485110) == 4232, "");
#define FD_FIELDS_class_146487280 FD_FIELDS_class_1464844a0 \
    uint8_t f0x150_8; \
    uint8_t _pad_0x151[7];
struct class_146487280 { union { struct class_146487280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146487280 
#ifdef __cplusplus
struct class_146487280 * ctor(); struct class_146487280 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146487280) == 344, "");
struct s_1436669e0_0 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436669e0_0) == 336, "");
struct s_143667000_0 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143667000_0) == 336, "");
struct s_143667150_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143667150_0) == 24, "");
struct s_1436671b0_0 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436671b0_0) == 336, "");
struct s_143667390_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143667390_0) == 40, "");
struct s_143667600_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143667600_0) == 16, "");
struct s_143667620_0 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143667620_0) == 336, "");
struct s_1436676e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[68];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436676e0_0) == 80, "");
struct s_143667700_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[60];
            uint32_t f0x4c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143667700_0) == 80, "");
struct s_143667700_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[60];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143667700_1) == 80, "");
struct s_143667770_0 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143667770_0) == 336, "");
#define s_143667000_33 class_146187b70
#define s_1436670d0_32 class_146187b70
#define s_1436670d0_0 class_146487280

struct class_1464844a0;
struct class_146485110;
struct class_146487280;
struct class_14659e650;
struct s_1436669e0_0;
struct s_1400763f0_34;
struct s_14023a120_0;
struct s_1402720a0_2;
struct s_1404d7bc0_0;
struct s_140470730_0;
struct s_1404d7bc0_0;
struct s_143667000_0;
struct s_1400095e0_32;
struct s_143667150_0;
struct s_1436671b0_0;
struct s_14043a470_0;
struct s_140001550_33;
struct s_143667390_0;
struct s_1436671b0_0;
struct s_14043a470_0;
struct s_143667600_0;
struct s_143667620_0;
struct s_140001550_33;
struct s_1436676e0_0;
struct s_143667700_0;
struct s_143667700_1;
struct s_140007210_32;
struct s_143667770_0;
struct s_140001550_33;
struct s_140070840_0;
struct s_1400704c0_1;

extern const uint8_t g_146485110[];
extern const uint8_t g_146485db0[];
extern const uint8_t g_146487280[];

struct class_146487280 *sub_1436668d0(void);
void sub_143666900(uint64_t a1, struct class_146487280 *a2);
uint64_t sub_143666910(void);
struct class_14659e650 *class_146485db0__vf8(void);
uint64_t sub_1436669e0(struct s_1436669e0_0 *a1);
int8_t class_146487280__vf5(uint64_t a1, uint32_t a2);
void *class_146487280__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146487280__vf8(void);
uint64_t sub_143666ab0(void *a1, struct s_143666ab0_1 *a2);
void sub_143666b70(struct s_143666b70_0 *a1, struct s_144e6e530_1 *a2);
uint64_t sub_143666c30(struct s_143666c30_0 *a1, struct s_144e6e530_1 *a2, struct s_143666c30_2 *a3, struct s_143666c30_3 *a4);
void sub_143666ec0(uint64_t a1, struct s_144e6e530_1 *a2, struct s_143666ec0_2 *a3, uint32_t a4);
uint64_t sub_143667000(struct s_143667000_0 *a1, uint32_t a2);
struct s_1436670d0_16 *sub_1436670d0(struct class_1464844a0 *a1);
uint64_t sub_143667150(struct s_143667150_0 *a1, struct s_1436672e0_1 *a2);
uint64_t sub_1436671b0(struct s_1436671b0_0 *a1, struct s_1436672e0_1 *a2, struct s_1436671b0_2 *a3);
uint64_t sub_143667390(struct s_143667390_0 *a1, struct s_1436672e0_1 *a2);
uint64_t sub_143667450(struct s_143667450_0 *a1, void *a2, struct s_143667450_2 *a3, uint64_t a4, uint64_t a5);
uint64_t sub_143667600(struct s_143667600_0 *a1, struct s_143667620_1 *a2);
uint64_t sub_143667620(struct s_143667620_0 *a1, struct s_143667620_1 *a2, uint32_t a3);
int32_t sub_1436676e0(struct s_1436676e0_0 *a1);
void sub_143667700(struct s_143667700_0 *a1, struct s_143667700_1 *a2);
void sub_143667760(struct s_143667760_0 *a1);
int32_t sub_143667770(struct s_143667770_0 *a1, struct s_1436672e0_1 *a2, uint32_t a3);
void *sub_143667850(void *a1, struct s_143667850_1 *a2, void *a3);
void sub_1436678d0(struct s_1436678d0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
