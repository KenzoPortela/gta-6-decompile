#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647d130 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_14647d130_vtbl { FD_SLOTS_class_14647d130 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d130_vtbl) == 24, "");
#define FD_SLOTS_class_14647d150 FD_SLOTS_class_14647d130
struct class_14647d150_vtbl { FD_SLOTS_class_14647d150 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d150_vtbl) == 24, "");
#define FD_FIELDS_class_14647d130 \
    uint64_t f0x8_64;
struct class_14647d130 { union { struct class_14647d130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d130 
#ifdef __cplusplus
struct class_14647d130 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d130) == 16, "");
#define FD_FIELDS_class_14647d150 FD_FIELDS_class_14647d130 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[8]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_14647d150 { union { struct class_14647d150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d150 
#ifdef __cplusplus
struct class_14647d150 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d150) == 32, "");

struct class_14647d150;
struct class_14659e650;

extern const uint8_t g_14647d150[];
extern uint64_t g_146b692d0;

struct class_14647d150 *sub_14364ac00(void);
void sub_14364ac50(uint64_t a1, struct class_14647d150 *a2);
struct class_14659e650 *class_14647d150__vf2(void);

#ifdef __cplusplus
}
#endif
