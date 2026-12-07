#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140938340_0 s_140275060_33
#define s_140938350_0 s_1400535c0_34

#define FD_SLOTS_class_1465e2b80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17__purecall; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20__purecall; \
    fn_t vf21;
struct class_1465e2b80_vtbl { FD_SLOTS_class_1465e2b80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2b80_vtbl) == 176, "");
#define FD_FIELDS_class_1465e2b80 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[40]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64; \
            uint64_t f0x50_64; \
            uint64_t f0x58_64; \
            uint8_t _pad_0x60[44]; \
            uint32_t f0x8c_32; \
            uint8_t f0x90_8; \
            uint8_t _pad_0x91[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[136]; \
            uint16_t f0x90_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[136]; \
            uint32_t f0x90_32; \
        }; \
    };
struct class_1465e2b80 { union { struct class_1465e2b80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e2b80 
#ifdef __cplusplus
int8_t vf3(uint8_t a2); struct class_1465e2b80 * ctor_2(struct s_14001b020_1 *a2); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2b80) == 148, "");
struct s_140938380_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140938380_0) == 96, "");

struct class_1465e2b80;
struct s_140275060_33;
struct s_1400535c0_34;
struct s_140938380_0;

int8_t sub_140938340(struct s_140938340_0 *a1);
int8_t sub_140938350(struct s_140938350_0 *a1);
void sub_140938380(struct s_140938380_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
