#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420c4ae0_32 s_140001440_32
#define s_1420c4ae0_33 s_140001440_32
#define s_1420c4ae0_34 s_140007210_32
#define s_1420c4ae0_35 s_140014c20_0

#define FD_SLOTS_class_1465d4110 \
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
struct class_1465d4110_vtbl { FD_SLOTS_class_1465d4110 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d4110_vtbl) == 88, "");
#define FD_FIELDS_class_1465d4110 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1465d4110 { union { struct class_1465d4110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d4110 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_1465d4110 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d4110) == 32, "");

struct class_1465d4110;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
