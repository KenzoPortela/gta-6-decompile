#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_140b5ca40.h"

#define FD_SLOTS_class_146639910 FD_SLOTS_class_14663bf00
struct class_146639910_vtbl { FD_SLOTS_class_146639910 } __attribute__((packed));
_Static_assert(sizeof(struct class_146639910_vtbl) == 128, "");
#define FD_SLOTS_class_146639ab0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146639ab0_vtbl { FD_SLOTS_class_146639ab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146639ab0_vtbl) == 16, "");
#define FD_FIELDS_class_146639910 FD_FIELDS_class_14663bf00 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x30_32; \
            uint8_t f0x34_8; \
            uint8_t _pad_0x35[3]; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[32]; \
            uint8_t f0x5c_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[8]; \
            uint64_t f0x38_64; \
        }; \
    };
struct class_146639910 { union { struct class_146639910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146639910 
#ifdef __cplusplus
struct class_146639910 * ctor(struct class_146639ab0 *a2, int32_t a3); struct class_146639910 * ctor_2(struct class_146639ab0 *a2, uint32_t a3); struct class_146639910 * ctor_3(int32_t a2); struct class_146639910 * ctor_4(uint32_t a2); struct class_146639910 * ctor_5(void *a2); void * vf5(); void vf2(void *a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146639910) == 93, "");
#define FD_FIELDS_class_146639ab0 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint16_t f0xa_16; \
            uint16_t f0xc_16; \
            uint8_t _pad_0xe[2]; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64; \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[16]; \
            uint64_t f0x38_64; \
            uint64_t f0x40_64; \
            uint64_t f0x48_64; \
            uint8_t _pad_0x50[400]; \
            uint64_t f0x1e0_64;  \
            uint8_t _pad_0x1e8[512]; \
            uint64_t f0x3e8_64;  \
            uint64_t f0x3f0_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[1]; \
            uint8_t f0x9_8; \
            uint32_t f0xa_32; \
        }; \
    };
struct class_146639ab0 { union { struct class_146639ab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146639ab0 
#ifdef __cplusplus
struct class_146639ab0 * ctor(struct s_140001830_35 *a2); struct class_146639ab0 * deleting_dtor(uint32_t a2); void * dtor(); void sub_140a07930(void *a2); void sub_140b5d740(void *a2); void sub_1413e04a0(void *a2); void sub_14458f7c0(void *a2); void sub_1445a2330(void *a2); void vf1(struct s_140b5cbe0_1 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146639ab0) == 1016, "");
#define s_140a07930_0 class_146639ab0

struct class_146639ab0;


#ifdef __cplusplus
}
#endif
