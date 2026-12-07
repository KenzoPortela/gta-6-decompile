#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14376c390_0 s_14043a9c0_0

#define FD_SLOTS_class_14659d330 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14659d330_vtbl { FD_SLOTS_class_14659d330 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d330_vtbl) == 48, "");
#define FD_FIELDS_class_14659d330 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14659d330 { union { struct class_14659d330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d330 
#ifdef __cplusplus
int32_t vf3(struct s_14000c2f0_35 *a2); struct class_14659d330 * ctor(); struct class_14659d330 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d330) == 16, "");
#define s_14376c390_32 class_146628a10

struct class_14659d330;
struct s_14043a9c0_0;

struct class_14659d330 *sub_14376c390(struct s_14376c390_0 *a1);

#ifdef __cplusplus
}
#endif
