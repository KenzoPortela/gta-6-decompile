#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405129e0_32 s_1400027a0_34
#define s_1405129e0_33 s_140001440_32
#define s_1404f8530_0 s_14002fbc0_0

#define FD_SLOTS_class_1464f0c90 \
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
struct class_1464f0c90_vtbl { FD_SLOTS_class_1464f0c90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f0c90_vtbl) == 88, "");
#define FD_FIELDS_class_1464f0c90 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint16_t f0xa_16; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
        }; \
    };
struct class_1464f0c90 { union { struct class_1464f0c90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f0c90 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); void vf9(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f0c90) == 24, "");

struct class_1464f0c90;
struct s_14004dc20_0;
struct s_14002fbc0_0;

uint64_t sub_140512a30(struct s_1404f8530_0 *a1);

#ifdef __cplusplus
}
#endif
