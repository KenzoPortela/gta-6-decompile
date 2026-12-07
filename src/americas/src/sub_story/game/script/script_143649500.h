#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647d3b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14647d3b0_vtbl { FD_SLOTS_class_14647d3b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d3b0_vtbl) == 24, "");
#define FD_FIELDS_class_14647d3b0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14647d3b0 { union { struct class_14647d3b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d3b0 
#ifdef __cplusplus
struct class_14647d3b0 * ctor(); void vf1(uint64_t a2, struct s_1402018a0_1 *a3, struct s_14004dc20_0 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d3b0) == 24, "");

struct class_14647d3b0;

extern const uint8_t g_14647d3b0[];

struct class_14647d3b0 *sub_143649500(void);
void sub_143649530(uint64_t a1, struct class_14647d3b0 *a2);

#ifdef __cplusplus
}
#endif
