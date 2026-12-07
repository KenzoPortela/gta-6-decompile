#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a7920 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1463a7920_vtbl { FD_SLOTS_class_1463a7920 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a7920_vtbl) == 96, "");
#define FD_FIELDS_class_1463a7920 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463a7920 { union { struct class_1463a7920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a7920 
#ifdef __cplusplus
int8_t vf9(struct s_1404e3040_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a7920) == 16, "");

struct class_1463a7920;

extern const uint8_t g_1463a7920[];

struct class_1463a7920 *sub_142892d80(void);

#ifdef __cplusplus
}
#endif
