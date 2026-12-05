#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406d7170_32 s_14003aff0_32

#define FD_SLOTS_class_1465307d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465307d0_vtbl { FD_SLOTS_class_1465307d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465307d0_vtbl) == 56, "");
#define FD_FIELDS_class_1465307d0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint8_t _pad_0x12[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1465307d0 { union { struct class_1465307d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465307d0 
#ifdef __cplusplus
struct class_1465307d0 * deleting_dtor(uint32_t a2); uint64_t vf4(struct s_1406d7170_1 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465307d0) == 24, "");
struct s_1406d7170_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d7170_1) == 16, "");

struct class_1465307d0;
struct s_1406d7170_1;


#ifdef __cplusplus
}
#endif
