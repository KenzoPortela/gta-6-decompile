#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1401bcd70.h"
#define s_140323c90_33 s_1400016d0_33
#define s_140323c90_34 s_14004d0b0_0
#define s_140323c90_38 s_1402169a0_33
#define s_140323c90_39 s_1400b7600_35
#define s_140323c90_42 s_140253c20_33
#define s_140323c90_44 s_140323c90_41
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_1465c7700 FD_SLOTS_class_14647da00
struct class_1465c7700_vtbl { FD_SLOTS_class_1465c7700 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7700_vtbl) == 104, "");
#define FD_FIELDS_class_1465c7700 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[8]; \
            uint32_t f0x38_32; \
        }; \
    };
struct class_1465c7700 { union { struct class_1465c7700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c7700 
#ifdef __cplusplus
int32_t vf5(); struct class_1465c7700 * ctor_2(struct class_1465d43a0 *a2, void *a3); struct class_1465c7700 * vf3(uint32_t a2); void ctor(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7700) == 60, "");
struct s_140323c90_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323c90_32) == 40, "");
struct s_140323c90_35 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323c90_35) == 152, "");
struct s_140323c90_36 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323c90_36) == 7864, "");
struct s_140323c90_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323c90_37) == 48, "");
struct s_140323c90_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323c90_40) == 40, "");
struct s_140323c90_41 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323c90_41) == 48, "");
struct s_140323c90_43 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323c90_43) == 40, "");
struct s_140323ec0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323ec0_32) == 16, "");

struct class_1465c7700;
struct s_1400704c0_1;

void sub_140323ec0(void *a1, struct s_144e6e530_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
