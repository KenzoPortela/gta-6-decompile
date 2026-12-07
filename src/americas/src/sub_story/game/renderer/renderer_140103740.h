#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146396800 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146396800_vtbl { FD_SLOTS_class_146396800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146396800_vtbl) == 56, "");
#define FD_FIELDS_class_146396800 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
        }; \
    };
struct class_146396800 { union { struct class_146396800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146396800 
#ifdef __cplusplus
int8_t vf4(struct s_1401a3360_32 *a2); int8_t vf5(); struct class_146396800 * ctor(); struct class_146396800 * deleting_dtor(uint32_t a2); struct class_146396800 * sub_1408fa2d0(void *a2); struct class_146396800 * sub_14144d2e0(struct s_140045f20_0 *a2); struct class_146396800 * vf1(); uint64_t vf3(struct s_140045f20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146396800) == 16, "");

struct class_146396800;

extern const uint8_t g_146396800[];


#ifdef __cplusplus
}
#endif
