#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a00260_32 s_140703c50_36

#define FD_SLOTS_class_1463935a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463935a0_vtbl { FD_SLOTS_class_1463935a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463935a0_vtbl) == 48, "");
#define FD_FIELDS_class_1463935a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t f0x9_8; \
            uint8_t _pad_0xa[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
        }; \
    };
struct class_1463935a0 { union { struct class_1463935a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463935a0 
#ifdef __cplusplus
struct class_1463935a0 * ctor(); uint128_t vf4(struct s_140a00260_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463935a0) == 16, "");
struct s_140a00260_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a00260_1) == 40, "");

struct class_1463935a0;
struct s_140a00260_1;


#ifdef __cplusplus
}
#endif
