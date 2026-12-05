#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410a1ff0_32 s_140001440_32
#define s_1410a2050_32 s_140051d40_34
#define s_1410a2050_33 s_14003d350_38

#define FD_SLOTS_class_1464f3050 \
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
    fn_t vf10;
struct class_1464f3050_vtbl { FD_SLOTS_class_1464f3050 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f3050_vtbl) == 88, "");
#define FD_FIELDS_class_1464f3050 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint64_t f0x14_64; \
        }; \
    };
struct class_1464f3050 { union { struct class_1464f3050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f3050 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f3050) == 32, "");

struct class_1464f3050;
struct s_14004dc20_0;

void *sub_1410a2050(struct s_14004dc20_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
