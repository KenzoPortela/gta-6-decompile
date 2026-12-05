#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400fabc0_33 s_140007210_32
#define s_1400fabc0_34 s_140050480_35
#define s_1400fabc0_35 s_140096250_33

#define FD_SLOTS_class_1465c66c0 \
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
struct class_1465c66c0_vtbl { FD_SLOTS_class_1465c66c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c66c0_vtbl) == 88, "");
#define FD_FIELDS_class_1465c66c0 \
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
struct class_1465c66c0 { union { struct class_1465c66c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c66c0 
#ifdef __cplusplus
int32_t vf4(struct s_1400fabc0_1 *a2); struct class_1465c66c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c66c0) == 24, "");
struct s_1400fabc0_1 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fabc0_1) == 256, "");
struct s_1400fabc0_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[104];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fabc0_32) == 160, "");

struct class_1465c66c0;
struct s_1400fabc0_1;


#ifdef __cplusplus
}
#endif
