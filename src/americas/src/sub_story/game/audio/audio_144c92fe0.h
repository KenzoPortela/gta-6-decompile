#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#define s_144c92fe0_32 s_1405fab40_33
#define s_144c93030_2 s_141584880_32
#define s_144c93030_32 s_1407e8440_32
#define s_144c93090_0 s_1404e1020_34
#define s_144c93180_2 s_141584880_32
#define s_144c93280_0 s_1400535c0_34
#define s_144c93280_32 s_1405fab40_33
#define s_144c932f0_0 s_1400ca9a0_35
#define s_144c93300_0 s_1400d0d50_35
#define s_144c93320_2 s_141584880_32
#define s_144c934c0_0 s_144c93420_0
#define s_144c934a0_0 s_1400d0d50_35
#define s_144c934c0_32 s_1400044d0_16
#define s_1438e2de0_0 s_140238170_32
#define s_144e258f0_0 s_1400016d0_33

#define FD_SLOTS_class_14670c6c0 FD_SLOTS_class_14671af50 \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_14670c6c0_vtbl { FD_SLOTS_class_14670c6c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670c6c0_vtbl) == 88, "");
#define FD_SLOTS_class_14670c720 FD_SLOTS_class_14671af50 \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_14670c720_vtbl { FD_SLOTS_class_14670c720 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670c720_vtbl) == 88, "");
#define FD_FIELDS_class_14670c6c0 FD_FIELDS_class_14671af50
struct class_14670c6c0 { union { struct class_14670c6c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670c6c0 
#ifdef __cplusplus
void vf10(struct s_140238170_32 *a2, struct s_141584880_32 *a3, uint128_t a4); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670c6c0) == 48, "");
#define FD_FIELDS_class_14670c720 FD_FIELDS_class_14671af50
struct class_14670c720 { union { struct class_14670c720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670c720 
#ifdef __cplusplus
void vf10(struct s_140238170_32 *a2, struct s_141584880_32 *a3); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670c720) == 48, "");
struct s_144c93320_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c93320_32) == 32, "");
struct s_144c93420_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c93420_0) == 44, "");

struct class_14670c6c0;
struct class_14670c720;
struct class_14670c780;
struct s_140238170_32;
struct s_141584880_32;
struct s_1404e1020_34;
struct s_141584880_32;
struct s_1400535c0_34;
struct s_1400ca9a0_35;
struct s_1400d0d50_35;
struct s_141584880_32;
struct s_144c93420_0;
struct s_1400d0d50_35;
struct s_144c93420_0;
struct s_1400016d0_33;

extern const uint8_t g_14670c6c0[];
extern const uint8_t g_14670c720[];

uint64_t sub_144c92fe0(void *a1, struct s_144e258f0_0 *a2);
uint64_t sub_144c93090(struct s_144c93090_0 *a1, uint64_t a2);
struct class_14670c720 *sub_144c930d0(uint64_t a1);
struct class_14670c720 *sub_144c93110(uint64_t a1, void *a2);
struct class_14670c6c0 *sub_144c931c0(uint64_t a1);
struct class_14670c6c0 *sub_144c93200(uint64_t a1, void *a2);
uint128_t sub_144c93280(struct s_144c93280_0 *a1, struct s_144e258f0_0 *a2);
void sub_144c932f0(struct s_144c932f0_0 *a1);
int8_t sub_144c93300(struct s_144c93300_0 *a1);
float sub_144c93420(struct s_144c93420_0 *a1);
float sub_144c934a0(struct s_144c934a0_0 *a1);
float sub_144c934c0(struct s_144c934c0_0 *a1);

#ifdef __cplusplus
}
#endif
