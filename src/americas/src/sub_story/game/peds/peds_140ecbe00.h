#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140129a70.h"
#define s_140ecbe00_33 s_14001b020_1
#define s_140ecbe00_34 s_1400b6b50_32
#define s_140ecbfd0_0 s_14004cb50_0
#define s_140ecc050_33 s_14004cba0_33
#define s_140ecc050_34 s_14001b020_1

#define FD_SLOTS_class_14651eb90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14651eb90_vtbl { FD_SLOTS_class_14651eb90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651eb90_vtbl) == 32, "");
#define FD_FIELDS_class_14651eb90 FD_FIELDS_class_14650f590 \
    uint8_t _pad_0xa5[11]; \
    uint32_t f0xb0_32; \
    uint8_t _pad_0xb4[8]; \
    uint64_t f0xbc_64; \
    uint8_t f0xc4_8;
struct class_14651eb90 { union { struct class_14651eb90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651eb90 
#ifdef __cplusplus
struct class_14651eb90 * ctor(); struct class_14651eb90 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651eb90) == 197, "");
struct s_140ecc050_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecc050_0) == 16, "");
struct s_140ecc050_32 {
    uint8_t _pad_0x0[872];
    uint64_t f0x368_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecc050_32) == 880, "");
#define s_140ecbfd0_2 class_14650f590
#define s_140ecbe00_32 class_146628a10

struct class_14651eb90;
struct s_14004cb50_0;
#define s_140ecbfd0_2 class_14650f590
struct class_14650f590;
struct s_140ecc050_0;

extern const uint8_t g_14651eb90[];
extern uint32_t g_1499366bc;
extern uint64_t g_1499366c0;

uint64_t sub_140ecbe00(void *a1, uint64_t a2, uint32_t a3, struct class_14651eb90 *a4);
uint64_t sub_140ecbfd0(struct s_140ecbfd0_0 *a1, uint64_t a2, struct s_140ecbfd0_2 *a3);
void sub_140ecc050(struct s_140ecc050_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
