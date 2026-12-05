#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407bd800_32 s_14050c330_0
#define s_1407bd800_37 s_14050c330_0
#define s_1407bd800_2 s_140005030_32
#define s_1407bd800_33 s_14070ba40_32
#define s_1407bd800_38 s_1407bd800_33
#define s_1407be070_2 s_1407bd800_33
#define s_1407bd800_35 s_140105560_49
#define s_1407bd800_36 s_140008a30_3
#define s_1407bd800_39 s_1407bd800_34
#define s_1407bd800_40 s_140105560_49
#define s_1407bd800_41 s_140008a30_3
#define s_1407bd800_42 s_140008a30_3
#define s_1407bd800_43 s_140006c10_32
#define s_1407bd800_44 s_140006c10_32
#define s_1407be9e0_0 s_1407bdfc0_0
#define s_1407be070_1 s_140005030_32
#define s_1407be330_32 s_140003340_36
#define s_1407be5b0_32 s_14066b570_32
#define s_1407be600_32 s_140003340_36
#define s_1407be600_33 s_1407be330_33
#define s_1407be880_32 s_14066b4e0_32

struct s_1407bd800_34 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bd800_34) == 16, "");
struct s_1407bdfc0_0 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bdfc0_0) == 16, "");
struct s_1407be330_33 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407be330_33) == 16, "");
#define s_1407be0c0_0 class_1463100a0
#define s_1407be180_0 class_1463100a0
#define s_1407be1f0_0 class_1463100a0
#define s_1407be2b0_0 class_1463100a0
#define s_1407be330_0 class_1463100a0
#define s_1407be600_0 class_1463100a0
#define s_1407be970_0 class_1463100a0
#define s_1407bea10_0 class_1463100a0

struct class_1463100a0;
struct s_140005030_32;
struct s_1407bdfc0_0;
struct s_140005030_32;
struct s_14070ba40_32;
struct s_1407bdfc0_0;

extern uint32_t g_146973940;
extern uint32_t g_146973c50;

int32_t sub_1407bdfb0(uint32_t a1);
int8_t sub_1407bdfc0(struct s_1407bdfc0_0 *a1, uint8_t a2);
void *sub_1407be020(void *a1);
void sub_1407be060(void *a1);
uint64_t sub_1407be070(struct class_1463100a0 *a1, struct s_1407be070_1 *a2, struct s_1407be070_2 *a3);
int32_t sub_1407be180(struct class_1463100a0 *a1);
int8_t sub_1407be1e0(uint32_t a1, uint32_t a2);
float sub_1407be1f0(struct class_1463100a0 *self, int32_t a2, int32_t a3);
int32_t sub_1407be2b0(struct class_1463100a0 *a1);
uint128_t sub_1407be310(uint128_t a1);
uint64_t sub_1407be5b0(void *a1, uint64_t a2);
uint64_t sub_1407be880(void *a1, uint64_t a2);
void sub_1407be8d0(void *a1);
void *sub_1407be8e0(uint64_t a1, uint16_t a2, uint64_t a3);
int32_t sub_1407be910(uint32_t a1, void *a2, uint64_t a3, float a4);
float sub_1407be9e0(struct s_1407be9e0_0 *a1);

#ifdef __cplusplus
}
#endif
