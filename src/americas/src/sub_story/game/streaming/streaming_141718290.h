#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a3e30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463a3e30_vtbl { FD_SLOTS_class_1463a3e30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3e30_vtbl) == 40, "");
#define FD_FIELDS_class_1463a3e30 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463a3e30 { union { struct class_1463a3e30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a3e30 
#ifdef __cplusplus
int32_t vf2(struct s_14004dc20_0 *a2); struct class_1463a3e30 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3e30) == 16, "");

struct class_1463a3e30;

extern const uint8_t g_1463a3e30[];

struct class_1463a3e30 *sub_141718290(void);

#ifdef __cplusplus
}
#endif
