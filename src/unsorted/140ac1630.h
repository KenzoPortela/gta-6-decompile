#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ac1630_33 s_14001b020_1
#define s_140ac1630_34 s_140430820_32
#define s_140ac1800_0 s_14004cb50_0
#define s_140ac18b0_32 s_140001440_32
#define s_140ac18b0_33 s_14003d080_35
#define s_140ac18f0_33 s_14004cba0_33
#define s_140ac18f0_34 s_14001b020_1
#define s_140ac1930_33 s_14004cba0_33
#define s_140ac1930_34 s_14001b020_1
#define s_140ac1a90_0 s_140ac1980_0

#define FD_SLOTS_class_14650ff80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14650ff80_vtbl { FD_SLOTS_class_14650ff80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650ff80_vtbl) == 32, "");
#define FD_SLOTS_class_14651f4a0 FD_SLOTS_class_14650ff80
struct class_14651f4a0_vtbl { FD_SLOTS_class_14651f4a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651f4a0_vtbl) == 32, "");
#define FD_FIELDS_class_14650ff80 \
    uint64_t f0x8_64;
struct class_14650ff80 { union { struct class_14650ff80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650ff80 
#ifdef __cplusplus
struct class_14650ff80 * ctor(); struct class_14650ff80 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650ff80) == 16, "");
#define FD_FIELDS_class_14651f4a0 FD_FIELDS_class_14650ff80 \
    uint8_t _pad_0x10[960]; \
    uint8_t f0x3d0_8;
struct class_14651f4a0 { union { struct class_14651f4a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651f4a0 
#ifdef __cplusplus
struct class_14651f4a0 * ctor(); struct class_14651f4a0 * vf0(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651f4a0) == 977, "");
struct s_140ac18f0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac18f0_0) == 16, "");
struct s_140ac18f0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac18f0_32) == 32, "");
struct s_140ac1930_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac1930_0) == 16, "");
struct s_140ac1930_32 {
    uint8_t _pad_0x0[952];
    uint64_t f0x3b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac1930_32) == 960, "");
struct s_140ac1980_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[88];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac1980_0) == 138, "");
#define s_140ac1800_2 class_14651f4a0
#define s_140ac18b0_0 class_14651f4a0
#define s_140ac1630_32 class_146628a10

struct class_14650ff80;
struct class_14651f4a0;
struct s_14004cb50_0;
#define s_140ac1800_2 class_14651f4a0
struct class_14651f4a0;
#define s_140ac18b0_0 class_14651f4a0
struct class_14651f4a0;
struct s_140ac18f0_0;
struct s_140ac1930_0;
struct s_140ac1980_0;
struct s_140ac1980_0;

extern const uint8_t g_14650ff80[];
extern const uint8_t g_14651f3d0[];
extern const uint8_t g_14651f480[];
extern const uint8_t g_14651f4a0[];
extern uint32_t g_14993e024;
extern uint64_t g_14993e028;
extern uint64_t g_1499aa718;
extern uint64_t g_1499ab0d0;

uint64_t sub_140ac1630(void *a1, uint64_t a2, uint32_t a3, struct class_14651f4a0 *a4);
uint64_t sub_140ac1800(struct s_140ac1800_0 *a1, uint64_t a2, struct s_140ac1800_2 *a3);
uint64_t sub_140ac18b0(struct s_140ac18b0_0 *a1);
void sub_140ac18f0(struct s_140ac18f0_0 *a1, uint64_t a2);
void sub_140ac1930(struct s_140ac1930_0 *a1, uint64_t a2);
void sub_140ac1980(struct s_140ac1980_0 *a1, uint64_t a2);
struct s_140ac1a90_0 *sub_140ac1a90(struct s_140ac1a90_0 *a1);

#ifdef __cplusplus
}
#endif
