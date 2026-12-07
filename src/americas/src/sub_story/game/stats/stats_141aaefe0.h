#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aaefe0_1 s_1415590e0_0
#define s_141aaefe0_32 s_1415590e0_32
#define s_141aaefe0_33 s_1415590e0_32
#define s_141aaefe0_34 s_1415590e0_32
#define s_141aaefe0_35 s_1415590e0_32
#define s_141aaf130_2 s_1415590e0_32

#define FD_SLOTS_class_146319530 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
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
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_146319530_vtbl { FD_SLOTS_class_146319530 } __attribute__((packed));
_Static_assert(sizeof(struct class_146319530_vtbl) == 176, "");
#define FD_FIELDS_class_146319530 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint16_t f0xa_16; \
            uint8_t f0xc_8; \
            uint8_t f0xd_8; \
            uint8_t f0xe_8; \
            uint8_t _pad_0xf[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint16_t f0xc_16; \
        }; \
    };
struct class_146319530 { union { struct class_146319530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146319530 
#ifdef __cplusplus
int32_t vf12(void *a2, void *a3); uint64_t vf7(struct s_1415590e0_0 *a2); void vf6(uint64_t a2, void *a3); void vf8(struct s_141831030_0 *a2, uint64_t a3, uint8_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146319530) == 16, "");

struct class_146319530;
struct s_1415590e0_0;
struct s_1415590e0_32;

uint64_t sub_141aaf130(uint32_t a1, uint8_t a2, struct s_141aaf130_2 *a3);

#ifdef __cplusplus
}
#endif
