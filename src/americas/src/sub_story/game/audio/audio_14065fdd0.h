#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_143181440.h"
#define s_140a6db00_1 s_14000a690_32

#define FD_SLOTS_class_1465292d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465292d0_vtbl { FD_SLOTS_class_1465292d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465292d0_vtbl) == 32, "");
#define FD_SLOTS_class_146529318 \
    fn_t vf0_deleting_dtor;
struct class_146529318_vtbl { FD_SLOTS_class_146529318 } __attribute__((packed));
_Static_assert(sizeof(struct class_146529318_vtbl) == 8, "");
#define FD_FIELDS_class_1465292d0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[16]; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[7]; \
    uint64_t f0x38_64;  \
    uint8_t _pad_0x40[8]; \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64; \
    uint8_t _pad_0x60[8]; \
    uint64_t f0x68_64;  \
    uint64_t f0x70_64;  \
    uint8_t _pad_0x78[16]; \
    uint32_t f0x88_32; \
    uint32_t f0x8c_32; \
    uint64_t f0x90_64;  \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64;  \
    uint64_t f0xa8_64;
struct class_1465292d0 { union { struct class_1465292d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465292d0 
#ifdef __cplusplus
int32_t vf2(); struct class_1465292d0 * ctor(struct s_14000a690_32 *a2); struct class_1465292d0 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465292d0) == 176, "");
#define FD_FIELDS_class_146529318
struct class_146529318 { union { struct class_146529318_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146529318 
#ifdef __cplusplus
struct class_146529318 * ctor(void *a2); struct class_146529318 * ctor(void *a2, uint64_t x1); struct class_146529318 * ctor_2(struct s_140007210_32 *a2); struct class_146529318 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146529318) == 8, "");
#define FD_FIELDS_class_146546000 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[48]; \
    uint64_t f0x48_64;  \
    uint8_t _pad_0x50[24]; \
    uint64_t f0x68_64;  \
    uint8_t _pad_0x70[40]; \
    uint64_t f0x98_64;
struct class_146546000 {
    union {
        struct __attribute__((packed)) { union { struct class_146546000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146546000 };
        struct __attribute__((packed)) { uint8_t _at_class_1463ce800_base[1]; struct class_1463ce800 class_1463ce800_base; };
    };
#ifdef __cplusplus
struct class_146546000 * ctor(struct s_14000a690_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146546000) == 169, "");

struct class_1465292d0;
struct s_14000a690_32;


#ifdef __cplusplus
}
#endif
