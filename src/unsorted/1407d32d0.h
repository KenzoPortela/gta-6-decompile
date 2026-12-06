#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ae7f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463ae7f0_vtbl { FD_SLOTS_class_1463ae7f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ae7f0_vtbl) == 40, "");
#define FD_FIELDS_class_1463ae7f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463ae7f0 { union { struct class_1463ae7f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ae7f0 
#ifdef __cplusplus
int8_t vf2(); uint64_t vf1(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ae7f0) == 16, "");

struct class_1463ae7f0;

extern uint32_t g_147eff2ac;
extern uint64_t g_147eff2b0;
extern uint64_t g_147eff2b8;
extern uint64_t g_147eff2c0;

int8_t sub_1407d32e0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
