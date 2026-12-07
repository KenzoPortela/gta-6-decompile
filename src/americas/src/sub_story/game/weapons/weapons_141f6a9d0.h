#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f6a9d0_32 s_14012ac20_32

#define FD_SLOTS_class_1461a5d40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461a5d40_vtbl { FD_SLOTS_class_1461a5d40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a5d40_vtbl) == 72, "");
#define FD_FIELDS_class_1461a5d40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1461a5d40 { union { struct class_1461a5d40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a5d40 
#ifdef __cplusplus
int32_t vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a5d40) == 16, "");

struct class_1461a5d40;


#ifdef __cplusplus
}
#endif
