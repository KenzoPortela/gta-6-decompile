#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140771180_1 s_140003910_0
#define s_140771180_2 s_140003910_0

#define FD_SLOTS_class_1464885f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1464885f0_vtbl { FD_SLOTS_class_1464885f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464885f0_vtbl) == 64, "");
#define FD_FIELDS_class_1464885f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1464885f0 { union { struct class_1464885f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464885f0 
#ifdef __cplusplus
void vf7(struct s_140003910_0 *a2, struct s_140003910_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464885f0) == 16, "");
struct s_140771100_32 {
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
    uint16_t f0x210_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140771100_32) == 530, "");
struct s_140771180_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140771180_0) == 24, "");
struct s_140771180_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140771180_32) == 42, "");

struct class_1464885f0;
struct s_140771180_0;
struct s_140003910_0;
struct s_140003910_0;

uint64_t sub_1407710e0(uint32_t a1, uint32_t a2);
uint64_t sub_1407710f0(uint32_t a1, uint32_t a2);
uint64_t sub_140771100(uint32_t a1, uint32_t a2);
void sub_140771180(struct s_140771180_0 *a1, struct s_140771180_1 *a2, struct s_140771180_2 *a3);

#ifdef __cplusplus
}
#endif
