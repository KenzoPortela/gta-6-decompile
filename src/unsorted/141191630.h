#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141191630_33 s_140068c00_35
#define s_141191630_35 s_140040480_32
#define s_1411916d0_33 s_140068c00_35

#define FD_SLOTS_class_1465308d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465308d0_vtbl { FD_SLOTS_class_1465308d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465308d0_vtbl) == 56, "");
#define FD_FIELDS_class_1465308d0 \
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
struct class_1465308d0 { union { struct class_1465308d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465308d0 
#ifdef __cplusplus
int8_t vf4(struct s_141191630_1 *a2); struct class_1465308d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465308d0) == 24, "");
struct s_141191630_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141191630_1) == 16, "");
struct s_141191630_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141191630_32) == 24, "");
struct s_141191630_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141191630_34) == 24, "");
struct s_1411916d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411916d0_32) == 24, "");

struct class_1465308d0;
struct s_141191630_1;

int32_t sub_1411916d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
