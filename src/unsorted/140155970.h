#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140155a40_33 s_140151770_33
#define s_140155980_34 s_1400065c0_32
#define s_140155980_35 s_14001b020_1
#define s_140155a40_34 s_14001b020_1
#define s_140155a80_32 s_140003c30_33

#define FD_SLOTS_class_1463778b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463778b0_vtbl { FD_SLOTS_class_1463778b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463778b0_vtbl) == 40, "");
#define FD_FIELDS_class_1463778b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64; \
            uint8_t _pad_0x18[128]; \
            uint64_t f0x98_64; \
            uint8_t _pad_0xa0[64]; \
            uint64_t f0xe0_64; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[4]; \
            uint32_t f0x14_32; \
            uint8_t _pad1_0x18[132]; \
            uint32_t f0x9c_32; \
        }; \
    };
struct class_1463778b0 { union { struct class_1463778b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463778b0 
#ifdef __cplusplus
struct class_1463778b0 * ctor(); struct class_1463778b0 * vf0(uint32_t a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463778b0) == 232, "");
struct s_140155980_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140155980_0) == 16, "");
struct s_140155980_32 {
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140155980_32) == 688, "");
struct s_140155980_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140155980_33) == 24, "");
struct s_140155a40_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140155a40_0) == 16, "");
struct s_140155a40_32 {
    uint8_t _pad_0x0[1296];
    uint64_t f0x510_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140155a40_32) == 1304, "");
struct s_140155b10_0 {
    uint8_t _pad_0x0[3080];
    uint64_t f0xc08_64;
    uint8_t _pad_0xc10[224];
    uint32_t f0xcf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140155b10_0) == 3316, "");
#define s_140155a80_0 class_1463778b0

struct class_1463778b0;
struct s_140155980_0;
struct s_140155a40_0;
#define s_140155a80_0 class_1463778b0
struct class_1463778b0;
struct s_140155b10_0;

extern uint64_t g_1499ab1f0;

void sub_140155980(struct s_140155980_0 *a1, uint64_t a2);
void sub_140155a40(struct s_140155a40_0 *a1, uint64_t a2);
void sub_140155a80(struct s_140155a80_0 *a1);
void sub_140155b10(struct s_140155b10_0 *a1);

#ifdef __cplusplus
}
#endif
