#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632c420 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14632c420_vtbl { FD_SLOTS_class_14632c420 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632c420_vtbl) == 48, "");
#define FD_FIELDS_class_14632c420 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[10]; \
            uint16_t f0x12_16; \
        }; \
    };
struct class_14632c420 { union { struct class_14632c420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632c420 
#ifdef __cplusplus
struct class_14632c420 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632c420) == 24, "");

struct class_14632c420;

extern const uint8_t g_14632c420[];

struct class_14632c420 *sub_142ae7f30(void);
void sub_142ae7f60(uint64_t a1, struct class_14632c420 *a2);

#ifdef __cplusplus
}
#endif
