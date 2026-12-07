#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abba70.h"
#define s_140151da0_0 s_1400016d0_33
#define s_140151c50_33 s_1400019e0_34

#define FD_SLOTS_class_146568df0 FD_SLOTS_class_146590010
struct class_146568df0_vtbl { FD_SLOTS_class_146568df0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146568df0_vtbl) == 896, "");
#define FD_FIELDS_class_146568df0 FD_FIELDS_class_146590010 \
    uint8_t _pad_0x9ba8[8]; \
    uint64_t f0x9bb0_64;  \
    uint8_t _pad_0x9bb8[544]; \
    uint64_t f0x9dd8_64; \
    uint8_t _pad_0x9de0[176]; \
    union { uint64_t f0x9e90_64; struct class_14658db60 *f0x9e90_p; }; \
    uint64_t f0x9e98_64;  \
    uint8_t _pad_0x9ea0[96]; \
    uint8_t f0x9f00_8; \
    uint8_t _pad_0x9f01[7]; \
    uint64_t f0x9f08_64; \
    uint8_t f0x9f10_8; \
    uint8_t _pad_0x9f11[1]; \
    uint16_t f0x9f12_16; \
    uint16_t f0x9f14_16; \
    uint8_t _pad_0x9f16[2]; \
    uint16_t f0x9f18_16; \
    uint8_t _pad_0x9f1a[8]; \
    uint16_t f0x9f22_16; \
    uint8_t _pad_0x9f24[24]; \
    uint16_t f0x9f3c_16; \
    uint8_t _pad_0x9f3e[28]; \
    uint16_t f0x9f5a_16; \
    uint8_t _pad_0x9f5c[2]; \
    uint16_t f0x9f5e_16; \
    uint8_t _pad_0x9f60[2]; \
    uint16_t f0x9f62_16; \
    uint16_t f0x9f64_16; \
    uint16_t f0x9f66_16; \
    uint16_t f0x9f68_16; \
    uint16_t f0x9f6a_16; \
    uint16_t f0x9f6c_16; \
    uint16_t f0x9f6e_16; \
    uint16_t f0x9f70_16; \
    uint16_t f0x9f72_16; \
    uint16_t f0x9f74_16; \
    uint16_t f0x9f76_16; \
    uint8_t f0x9f78_8; \
    uint8_t f0x9f79_8; \
    uint8_t f0x9f7a_8; \
    uint8_t f0x9f7b_8; \
    uint8_t _pad_0x9f7c[100]; \
    uint64_t f0x9fe0_64;  \
    uint32_t f0x9fe8_32; \
    uint32_t f0x9fec_32; \
    uint32_t f0x9ff0_32; \
    uint32_t f0x9ff4_32; \
    uint8_t _pad_0x9ff8[8]; \
    uint64_t f0xa000_64;  \
    uint8_t _pad_0xa008[24]; \
    uint32_t f0xa020_32; \
    uint32_t f0xa024_32; \
    uint32_t f0xa028_32; \
    uint32_t f0xa02c_32; \
    uint64_t f0xa030_64;  \
    uint8_t _pad_0xa038[56]; \
    uint32_t f0xa070_32; \
    uint32_t f0xa074_32; \
    uint32_t f0xa078_32; \
    uint32_t f0xa07c_32; \
    uint8_t _pad_0xa080[24]; \
    uint32_t f0xa098_32; \
    uint8_t _pad_0xa09c[4]; \
    union { uint32_t f0xa0a0_32; float f0xa0a0_f32; }; \
    uint8_t _pad_0xa0a4[16]; \
    union { uint32_t f0xa0b4_32; float f0xa0b4_f32; }; \
    uint64_t f0xa0b8_64;
struct class_146568df0 { union { struct class_146568df0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146568df0 
#ifdef __cplusplus
int32_t vf1(struct s_14403b2d0_1 *a2, uint8_t a3); int32_t vf10(); int32_t vf61(); int8_t vf7(struct s_141d4ac70_1 *a2); int8_t vf8(); int8_t vf89(); struct class_146568df0 * ctor(struct class_14658fcd0 *a2); struct class_146568df0 * deleting_dtor(uint32_t a2); struct class_14658db60 * vf37(); uint64_t vf101(void *a2, uint32_t a3, void *a4); uint64_t vf107(uint32_t a2); uint64_t vf109(uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6); uint64_t vf2(uint64_t a2, uint8_t a3, uint32_t a4); uint64_t vf9(); uint64_t vf99(); void * vf38(); void dtor(); void vf60(struct s_140b833e0_1 *a2); void vf82(struct s_140710080_1 *a2, uint8_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146568df0) == 41152, "");
struct s_140151c50_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[198];
    uint8_t f0xce_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140151c50_32) == 207, "");
#define s_140151c50_0 class_1462e6510
#define s_140151de0_0 class_146568df0

struct class_1462e6510;
struct s_1400016d0_33;
#define s_140151de0_0 class_146568df0
struct class_146568df0;
#define s_1403280a0_0 class_146699e40
struct class_146699e40;
#define s_140993d10_0 class_146699e40
struct class_146699e40;

extern uint8_t g_147bdd5b8[];
extern uint32_t g_147bdd5bc;
extern uint64_t g_147bdd5c0;
extern uint64_t g_147bdd5c8;

void sub_140151c40(struct s_140151da0_0 *a1);
void sub_140151c50(struct class_1462e6510 *a1);
void sub_140151d90(struct s_140993d10_0 *a1);
void sub_140151da0(struct s_140151da0_0 *a1, struct s_1403280a0_0 *a2);
void sub_140151de0(struct s_140151de0_0 *a1, struct s_1403280a0_0 *a2);

#ifdef __cplusplus
}
#endif
