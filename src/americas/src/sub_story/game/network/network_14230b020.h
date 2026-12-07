#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbd3a0.h"
#define s_14230b540_0 s_14050c330_0
#define s_14230b790_0 s_14050c330_0
#define s_14230b500_0 s_14050c330_1
#define s_14230b6e0_0 s_14050c330_1
#define s_14230b070_0 s_141a3f500_0
#define s_14230b090_0 s_141a3f500_0
#define s_14230b0b0_0 s_141a3f500_0
#define s_14230b0d0_0 s_140005030_32
#define s_14230b110_0 s_140590fa0_0
#define s_14230b1a0_32 s_140354d70_43
#define s_14230b610_32 s_141a3eff0_32
#define s_140c80b90_0 s_14050c330_0

#define FD_SLOTS_class_14631b420 FD_SLOTS_class_146317ad0 \
    fn_t vf110;
struct class_14631b420_vtbl { FD_SLOTS_class_14631b420 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631b420_vtbl) == 888, "");
#define FD_FIELDS_class_14631b420 FD_FIELDS_class_146317ad0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1ff[1]; \
            uint32_t f0x200_32; \
            uint32_t f0x204_32; \
            uint32_t f0x208_32; \
            uint8_t _pad_0x20c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1ff[1]; \
            uint64_t f0x200_64; \
        }; \
    };
struct class_14631b420 { union { struct class_14631b420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631b420 
#ifdef __cplusplus
int32_t vf90(uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6); int32_t vf92(struct s_140005030_32 *a2, struct s_1400947e0_0 *a3); int8_t vf39(struct s_1400947e0_0 *a2); int8_t vf67(uint32_t a2, uint32_t a3); int8_t vf68(uint32_t a2, uint32_t a3); int8_t vf69(uint32_t a2, uint32_t a3); int8_t vf70(uint32_t a2, uint32_t a3); int8_t vf72(uint32_t a2, uint32_t a3, struct s_140045f20_0 *a4, uint64_t a5); struct class_14631b420 * ctor(); struct class_14631b420 * deleting_dtor(uint32_t a2); struct s_14230ba90_0 * vf97(struct s_14230ba90_0 *a2, struct s_142a39380_1 *a3); uint64_t vf110(int32_t a2, void *a3, uint8_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint32_t a9); uint64_t vf64(); uint64_t vf65(); void sub_142a39970(struct s_14230ba90_0 *a2, struct s_140150f90_33 *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8); void sub_142a39aa0(struct s_14230ba90_0 *a2, struct s_140150f90_33 *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631b420) == 528, "");
struct s_14230b020_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14230b020_0) == 65, "");
struct s_14230b1e0_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14230b1e0_0) == 120, "");
struct s_14230b5d0_2 {
    uint8_t _pad_0x0[4868];
    uint32_t f0x1304_32;
    uint64_t f0x1308_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14230b5d0_2) == 4880, "");
struct s_14230b610_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[200];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint16_t f0xe0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14230b610_0) == 226, "");
struct s_14230b670_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[192];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14230b670_0) == 220, "");

struct s_14050c330_0;
struct s_1405934a0_0;
struct s_14050c330_0;
struct s_14230b020_0;
struct s_141a3f500_0;
struct s_141a3f500_0;
struct s_141a3f500_0;
struct s_140005030_32;
struct s_140590fa0_0;
struct s_14230b1e0_0;
struct s_14050c330_1;
struct s_14050c330_0;
struct s_14230b5d0_2;
struct s_14230b610_0;
struct s_14230b670_0;
struct s_14050c330_1;
struct s_14050c330_0;

extern const uint8_t g_1461af200[];
extern const uint8_t g_146317300[];
extern const uint8_t g_146317340[];

int8_t sub_14230b020(struct s_14230b020_0 *a1, uint32_t a2);
int8_t sub_14230b070(struct s_14230b070_0 *a1);
uint128_t sub_14230b090(struct s_14230b090_0 *a1);
void sub_14230b0b0(struct s_14230b0b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);
void sub_14230b0d0(struct s_14230b0d0_0 *a1, void *a2, void *a3);
void sub_14230b0e0(void *a1, uint32_t a2);
int8_t sub_14230b110(struct s_14230b110_0 *a1, uint64_t a2);
uint64_t sub_14230b170(void *a1);
int32_t sub_14230b1a0(void *a1, struct s_140c80b90_0 *a2);
void sub_14230b1e0(struct s_14230b1e0_0 *a1, uint32_t a2, void *a3, uint64_t a4);
void *sub_14230b250(void *a1);
int8_t sub_14230b290(uint32_t a1);
void sub_14230b2c0(void *a1);
void sub_14230b2d0(void *a1);
int8_t class_1461bc370__vf0(uint64_t a1, void *a2);
void *class_1461bc370__vf1(uint64_t a1, void *a2);
void *sub_14230b330(uint64_t a1, void *a2);
int8_t class_146317930__vf0(uint64_t a1, void *a2);
void *class_146317930__vf1(uint64_t a1, void *a2);
int8_t class_1463178f0__vf0(uint64_t a1, void *a2);
void *class_1463178f0__vf1(uint64_t a1, void *a2);
int8_t class_1463179b0__vf0(uint64_t a1, void *a2);
void sub_14230b420(void *a1);
void *class_1463179b0__vf1(uint64_t a1, void *a2);
int8_t class_146317970__vf0(uint64_t a1, void *a2);
void sub_14230b480(void *a1);
void *class_146317970__vf1(uint64_t a1, void *a2);
int8_t class_1461a4fe0__vf0(uint64_t a1, void *a2);
void *class_1461a4fe0__vf1(uint64_t a1, void *a2);
uint64_t sub_14230b500(struct s_14230b500_0 *a1, struct s_1405934a0_0 *a2);
void sub_14230b540(struct s_14230b540_0 *a1, uint8_t a2);
uint64_t sub_14230b5d0(void *a1, uint64_t a2, struct s_14230b5d0_2 *a3);
void sub_14230b610(struct s_14230b610_0 *a1, struct s_1405934a0_0 *a2);
void sub_14230b670(struct s_14230b670_0 *a1, struct s_1405934a0_0 *a2);
void sub_14230b6e0(struct s_14230b6e0_0 *a1, struct s_1405934a0_0 *a2, struct s_14050c330_0 *a3, uint32_t a4, uint32_t a5);
void sub_14230b790(struct s_14230b790_0 *a1);

#ifdef __cplusplus
}
#endif
