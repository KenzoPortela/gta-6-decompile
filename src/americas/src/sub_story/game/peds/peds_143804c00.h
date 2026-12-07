#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144561450.h"
#define s_143805ae0_0 s_140768020_0
#define s_143804db0_0 s_140007b80_0
#define s_143804f90_3 s_140001140_32
#define s_143805ae0_1 s_140001140_32
#define s_1453ba9a0_0 s_140768020_0
#define s_1453ba9a0_1 s_140768020_0

#define FD_SLOTS_class_1465104f0 FD_SLOTS_class_1465109e0
struct class_1465104f0_vtbl { FD_SLOTS_class_1465104f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465104f0_vtbl) == 56, "");
#define FD_SLOTS_class_146510a20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146510a20_vtbl { FD_SLOTS_class_146510a20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146510a20_vtbl) == 56, "");
#define FD_SLOTS_class_146510a60 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146510a60_vtbl { FD_SLOTS_class_146510a60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146510a60_vtbl) == 24, "");
#define FD_FIELDS_class_1465104f0 FD_FIELDS_class_1465109e0 \
    uint8_t _pad_0x20[4]; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[20]; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64;  \
    union { uint32_t f0x50_32; float f0x50_f32; }; \
    uint8_t _pad_0x54[4];
struct class_1465104f0 { union { struct class_1465104f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465104f0 
#ifdef __cplusplus
int32_t vf3(); int8_t vf4(void *a2, void *a3); struct class_1465104f0 * ctor(struct class_146510a60 *a2, uint8_t a3, uint128_t a4); struct class_1465104f0 * deleting_dtor(uint32_t a2); void vf5(); void vf6(uint8_t a2, uint8_t a3, uint128_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465104f0) == 88, "");
#define FD_FIELDS_class_146510a20 \
    union { uint64_t f0x8_64; struct class_146510a60 *f0x8_p; };
struct class_146510a20 { union { struct class_146510a20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146510a20 
#ifdef __cplusplus
struct class_146510a20 * deleting_dtor(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146510a20) == 16, "");
#define FD_FIELDS_class_146510a60 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[24]; \
    uint64_t f0x38_64; \
    uint8_t _pad_0x40[2]; \
    uint16_t f0x42_16; \
    uint8_t _pad_0x44[4]; \
    uint64_t f0x48_64;  \
    uint8_t _pad_0x50[24]; \
    uint64_t f0x68_64; \
    uint8_t _pad_0x70[2]; \
    uint16_t f0x72_16; \
    uint8_t _pad_0x74[4];
struct class_146510a60 { union { struct class_146510a60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146510a60 
#ifdef __cplusplus
struct class_1465104f0 * vf1(); struct class_146510a60 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146510a60) == 120, "");
#define s_143805f60_0 class_1465104f0
#define s_143806220_0 class_1465104f0

struct class_1465104f0;
struct class_146510a20;
struct class_146510a60;
struct class_146510a80;
struct class_14659e650;
struct s_140007b80_0;
struct s_140001140_32;
struct s_140768020_0;
struct s_140001140_32;
struct s_140768020_0;
struct s_140768020_0;

extern const uint8_t g_1465104f0[];
extern const uint8_t g_146510a20[];
extern const uint8_t g_146510a60[];
extern uint64_t g_146bc9ba8;

struct class_146510a60 *sub_143804c00(void);
void sub_143804c60(uint64_t a1, struct class_146510a60 *a2);
struct class_14659e650 *class_146510a60__vf2(void);
void sub_143804db0(struct s_143804db0_0 *a1, uint64_t a2);
void sub_143804e10(void *a1, struct s_1453ba9a0_1 *a2, void *a3);
void sub_143804ea0(struct s_1453ba9a0_1 *a1, void *a2, void *a3);
void sub_143804f20(struct s_1453ba9a0_1 *a1, struct s_1453ba9a0_1 *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_143804f90(struct s_1453ba9a0_1 *a1, void *a2, void *a3, struct s_143804f90_3 *a4);
void sub_143805100(void *a1, struct s_1453ba9a0_1 *a2, void *a3, struct s_1453ba9a0_0 *a4);
void sub_143805320(void *a1, void *a2, uint64_t a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_1438054c0(uint64_t a1, struct s_1453ba9a0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11);
uint64_t sub_1438055a0(struct s_1453ba9a0_1 *a1, struct s_1453ba9a0_1 *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_1438058e0(struct s_143805ae0_0 *a1, void *a2, struct s_1453ba9a0_0 *a3, int64_t a4);
void sub_143805960(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5);
void *sub_143805a00(void *a1, void *a2, void *a3, void *a4);
void *sub_143805ae0(struct s_143805ae0_0 *a1, struct s_143805ae0_1 *a2, void *a3, struct s_1453ba9a0_0 *a4);
void sub_143805f60(struct class_1465104f0 *a1, void *a2);
void sub_143806220(struct class_1465104f0 *a1, void *a2, uint128_t a3);
struct class_14659e650 *sub_143806280(void);
struct class_146510a80 *sub_143806290(void);
struct class_146510a20 *sub_1438062c0(void);
void sub_1438062f0(uint64_t a1, struct class_146510a20 *a2);

#ifdef __cplusplus
}
#endif
