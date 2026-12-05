#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bfd290_32 s_1400016d0_33
#define s_140bfd3e0_1 s_140bfd290_35
#define s_140bfd3e0_32 s_140bfd290_36

#define FD_SLOTS_class_146621010 \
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
struct class_146621010_vtbl { FD_SLOTS_class_146621010 } __attribute__((packed));
_Static_assert(sizeof(struct class_146621010_vtbl) == 88, "");
#define FD_FIELDS_class_146621010 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t f0x1a_8; \
            uint8_t _pad_0x1b[1]; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64;  \
            uint16_t f0x48_16; \
            uint16_t f0x4a_16; \
            uint8_t _pad_0x4c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[64]; \
            uint32_t f0x48_32; \
        }; \
    };
struct class_146621010 { union { struct class_146621010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146621010 
#ifdef __cplusplus
int8_t sub_140bfd3e0(struct s_140bfd290_35 *a2); int8_t vf4(struct s_14004dc20_0 *a2); struct class_146621010 * ctor(); struct class_146621010 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146621010) == 80, "");
struct s_140bfd290_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bfd290_33) == 48, "");
struct s_140bfd290_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bfd290_34) == 48, "");
struct s_140bfd290_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bfd290_35) == 36, "");
struct s_140bfd290_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[840];
            uint32_t f0x348_32;
            uint32_t f0x34c_32;
            uint32_t f0x350_32;
            uint32_t f0x354_32;
            uint32_t f0x358_32;
            uint32_t f0x35c_32;
            uint32_t f0x360_32;
            uint32_t f0x364_32;
            uint32_t f0x368_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[841];
            uint8_t f0x349_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bfd290_36) == 876, "");
#define s_140bfd3e0_0 class_146621010

struct class_146621010;
struct s_14004dc20_0;
struct s_140bfd290_35;


#ifdef __cplusplus
}
#endif
