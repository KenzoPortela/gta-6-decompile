#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400b1060_0 s_1400b0ec0_0
#define s_1400b1060_1 s_140001140_32

#define FD_SLOTS_class_146300e48 \
    fn_t vf0;
struct class_146300e48_vtbl { FD_SLOTS_class_146300e48 } __attribute__((packed));
_Static_assert(sizeof(struct class_146300e48_vtbl) == 8, "");
#define FD_FIELDS_class_146300e48 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[3]; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint64_t f0x14_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[8]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_146300e48 { union { struct class_146300e48_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146300e48 
#ifdef __cplusplus
int8_t sub_1432eecb0(struct class_146300e48 *a2); struct class_146300e48 * ctor(); struct class_146300e48 * ctor_10(); struct class_146300e48 * ctor_11(); struct class_146300e48 * ctor_12(); struct class_146300e48 * ctor_13(); struct class_146300e48 * ctor_14(); struct class_146300e48 * ctor_15(); struct class_146300e48 * ctor_16(); struct class_146300e48 * ctor_17(); struct class_146300e48 * ctor_18(); struct class_146300e48 * ctor_19(); struct class_146300e48 * ctor_2(); struct class_146300e48 * ctor_20(); struct class_146300e48 * ctor_21(); struct class_146300e48 * ctor_22(); struct class_146300e48 * ctor_23(); struct class_146300e48 * ctor_24(); struct class_146300e48 * ctor_25(); struct class_146300e48 * ctor_26(); struct class_146300e48 * ctor_27(); struct class_146300e48 * ctor_28(); struct class_146300e48 * ctor_29(); struct class_146300e48 * ctor_3(); struct class_146300e48 * ctor_30(); struct class_146300e48 * ctor_31(uint64_t a2); struct class_146300e48 * ctor_31(uint64_t a2, uint64_t x1); struct class_146300e48 * ctor_4(); struct class_146300e48 * ctor_5(); struct class_146300e48 * ctor_5(uint64_t x1); struct class_146300e48 * ctor_6(); struct class_146300e48 * ctor_7(); struct class_146300e48 * ctor_8(); struct class_146300e48 * ctor_9(); void sub_1437424a0(void *a2, uint32_t a3, uint32_t a4, uint32_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146300e48) == 32, "");

struct class_146300e48;
struct s_1400b0ec0_0;

float sub_1400b1060(struct s_1400b1060_0 *a1, struct class_146300e48 *a2);

#ifdef __cplusplus
}
#endif
