#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140154640_0 s_140151590_0
#define s_1401547a0_32 s_140004ce0_1
#define s_1401547a0_33 s_140003fc0_36
#define s_140154910_32 s_140052c00_37
#define s_140154960_32 s_14002b5a0_0

#define FD_SLOTS_class_146529140 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146529140_vtbl { FD_SLOTS_class_146529140 } __attribute__((packed));
_Static_assert(sizeof(struct class_146529140_vtbl) == 40, "");
#define FD_FIELDS_class_146529140 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64; \
            uint8_t _pad_0x18[7920]; \
            uint64_t f0x1f08_64;  \
            uint8_t _pad_0x1f10[160]; \
            uint32_t f0x1fb0_32; \
            uint32_t f0x1fb4_32; \
            uint64_t f0x1fb8_64; \
            uint32_t f0x1fc0_32; \
            uint32_t f0x1fc4_32; \
            uint64_t f0x1fc8_64;  \
            uint32_t f0x1fd0_32; \
            uint32_t f0x1fd4_32; \
            uint8_t _pad_0x1fd8[8]; \
            uint8_t f0x1fe0_8; \
            uint8_t _pad_0x1fe1[3]; \
            uint32_t f0x1fe4_32; \
            uint64_t f0x1fe8_64;  \
            uint8_t _pad_0x1ff0[8]; \
            uint64_t f0x1ff8_64;  \
            uint8_t _pad_0x2000[8]; \
            uint64_t f0x2008_64; \
            uint8_t _pad_0x2010[16]; \
            uint32_t f0x2020_32; \
            uint8_t _pad_0x2024[4]; \
            uint64_t f0x2028_64; \
            uint32_t f0x2030_32; \
            uint64_t f0x2034_64; \
            uint8_t _pad_0x203c[20]; \
            uint64_t f0x2050_64; \
            uint8_t f0x2058_8; \
            uint8_t _pad_0x2059[1]; \
            uint8_t f0x205a_8; \
            uint8_t f0x205b_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[4]; \
            uint32_t f0x14_32; \
            uint8_t _pad1_0x18[8255]; \
            uint32_t f0x2057_32; \
        }; \
    };
struct class_146529140 { union { struct class_146529140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146529140 
#ifdef __cplusplus
struct class_146529140 * ctor(); struct class_146529140 * vf0(uint32_t a2); uint64_t sub_14139aea0(); uint64_t vf1(); uint64_t vf4(); void sub_141016ab0(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146529140) == 8284, "");
struct s_140154910_0 {
    uint8_t _pad_0x0[8176];
    uint64_t f0x1ff0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140154910_0) == 8184, "");
#define s_1401547a0_0 class_146529140
#define s_140154640_32 class_146628a10

struct s_140151590_0;
#define s_1401547a0_0 class_146529140
struct class_146529140;
struct s_140154910_0;

extern uint32_t g_147129208;
extern uint64_t g_147129218;
extern uint8_t g_147129238[];
extern uint32_t g_14712923c;
extern uint64_t g_147129240;
extern uint64_t g_1499aafd8;

uint64_t sub_140154640(struct s_140154640_0 *a1, uint32_t a2, struct s_1401547a0_0 *a3);
void sub_1401547a0(struct s_1401547a0_0 *a1);
void sub_140154900(uint64_t a1);
void sub_140154910(struct s_140154910_0 *a1);
void sub_140154960(uint64_t a1);

#ifdef __cplusplus
}
#endif
