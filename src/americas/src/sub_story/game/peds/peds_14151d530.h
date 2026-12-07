#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14151d530_32 s_14003aff0_32

#define FD_SLOTS_class_14641acd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14641acd0_vtbl { FD_SLOTS_class_14641acd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641acd0_vtbl) == 24, "");
#define FD_FIELDS_class_14641acd0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14641acd0 { union { struct class_14641acd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641acd0 
#ifdef __cplusplus
int8_t vf1(struct s_14151d530_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641acd0) == 24, "");
struct s_14151d530_1 {
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151d530_1) == 1048, "");

struct class_14641acd0;
struct s_14151d530_1;


#ifdef __cplusplus
}
#endif
