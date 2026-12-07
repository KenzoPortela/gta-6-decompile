#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140488640_1 s_1404884d0_36

#define FD_SLOTS_class_14652d3e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_14652d3e0_vtbl { FD_SLOTS_class_14652d3e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652d3e0_vtbl) == 88, "");
#define FD_FIELDS_class_14652d3e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64;  \
        }; \
    };
struct class_14652d3e0 { union { struct class_14652d3e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652d3e0 
#ifdef __cplusplus
int8_t vf4(struct s_1400095e0_32 *a2); struct class_14652d3e0 * deleting_dtor(uint32_t a2); uint64_t vf5(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652d3e0) == 32, "");
struct s_140488640_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140488640_0) == 176, "");

struct class_14652d3e0;
struct s_140488640_0;
struct s_1404884d0_36;

int8_t sub_140488640(struct s_140488640_0 *a1, struct s_140488640_1 *a2, struct class_14652d3e0 *a3);

#ifdef __cplusplus
}
#endif
