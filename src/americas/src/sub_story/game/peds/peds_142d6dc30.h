#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d6dc30_32 s_142d1bd10_2

#define FD_SLOTS_class_14641ac70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14641ac70_vtbl { FD_SLOTS_class_14641ac70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641ac70_vtbl) == 24, "");
#define FD_FIELDS_class_14641ac70 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[11]; \
            uint32_t f0x13_32; \
        }; \
    };
struct class_14641ac70 { union { struct class_14641ac70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641ac70 
#ifdef __cplusplus
int32_t vf1(struct s_142d6dc30_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641ac70) == 24, "");
struct s_142d6dc30_1 {
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d6dc30_1) == 1048, "");

struct class_14641ac70;
struct s_142d6dc30_1;


#ifdef __cplusplus
}
#endif
