#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_1406c0780.h"
#define s_1406c0920_33 s_14023db00_34
#define s_1406c0b70_33 s_14023db00_34

#define FD_SLOTS_class_1466801c8 FD_SLOTS_class_14667fa38
struct class_1466801c8_vtbl { FD_SLOTS_class_1466801c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466801c8_vtbl) == 16, "");
#define FD_FIELDS_class_1466801c8 FD_FIELDS_class_14667fa38
struct class_1466801c8 { union { struct class_1466801c8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466801c8 
#ifdef __cplusplus
struct class_1466801c8 * ctor(void *a2); struct class_1466801c8 * deleting_dtor(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466801c8) == 408, "");
struct s_1406c0920_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c0920_32) == 16, "");
struct s_1406c0920_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c0920_34) == 16, "");
struct s_1406c0b70_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c0b70_32) == 24, "");
struct s_1406c0b70_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c0b70_34) == 16, "");
struct s_1406c0b70_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c0b70_35) == 16, "");
#define s_1406c0920_35 class_14667fa28
#define s_1406c0b70_36 class_14667fa28
#define s_1406c0920_0 class_1466801c8

struct class_1466801c8;
#define s_1406c0920_0 class_1466801c8
struct class_1466801c8;

void sub_1406c0920(struct s_1406c0920_0 *a1);

#ifdef __cplusplus
}
#endif
