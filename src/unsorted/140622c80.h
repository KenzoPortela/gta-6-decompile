#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140622c80_33 s_140001440_32

#define FD_SLOTS_class_14641abd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14641abd0_vtbl { FD_SLOTS_class_14641abd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641abd0_vtbl) == 24, "");
#define FD_FIELDS_class_14641abd0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
            uint8_t _pad1_0x28[16]; \
            uint64_t f0x38_64; \
        }; \
    };
struct class_14641abd0 { union { struct class_14641abd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641abd0 
#ifdef __cplusplus
int8_t vf1(struct s_140622c80_1 *a2); struct class_14641abd0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641abd0) == 64, "");
struct s_140622c80_1 {
    uint8_t _pad_0x0[1080];
    uint64_t f0x438_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622c80_1) == 1088, "");
struct s_140622c80_32 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622c80_32) == 224, "");
struct s_140622c80_34 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622c80_34) == 72, "");

struct class_14641abd0;
struct s_140622c80_1;


#ifdef __cplusplus
}
#endif
