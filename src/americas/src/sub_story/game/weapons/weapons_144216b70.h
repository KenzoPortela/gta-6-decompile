#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466481f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466481f0_vtbl { FD_SLOTS_class_1466481f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466481f0_vtbl) == 48, "");
#define FD_SLOTS_class_146648c30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146648c30_vtbl { FD_SLOTS_class_146648c30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648c30_vtbl) == 24, "");
#define FD_FIELDS_class_1466481f0 \
    union { uint64_t f0x8_64; struct class_146648c30 *f0x8_p; }; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1466481f0 { union { struct class_1466481f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466481f0 
#ifdef __cplusplus
float sub_144216b70(uint32_t a2, void *a3); uint64_t vf4(struct s_144216d10_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466481f0) == 24, "");
#define FD_FIELDS_class_146648c30 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146648c30 { union { struct class_146648c30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648c30 
#ifdef __cplusplus
struct class_1466481f0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648c30) == 16, "");
#define s_144216b70_0 class_1466481f0
#define s_144216b70_32 class_146648c30

struct class_1466481f0;


#ifdef __cplusplus
}
#endif
