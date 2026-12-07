#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142103840_32 s_140001440_32
#define s_142103840_33 s_140082570_33
#define s_142103840_34 s_1401416f0_33

#define FD_SLOTS_class_146644360 \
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
struct class_146644360_vtbl { FD_SLOTS_class_146644360 } __attribute__((packed));
_Static_assert(sizeof(struct class_146644360_vtbl) == 88, "");
#define FD_FIELDS_class_146644360 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_146644360 { union { struct class_146644360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146644360 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_146644360 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146644360) == 24, "");

struct class_146644360;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
