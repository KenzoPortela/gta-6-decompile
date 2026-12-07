#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ed040 \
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
struct class_1463ed040_vtbl { FD_SLOTS_class_1463ed040 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ed040_vtbl) == 96, "");
#define FD_FIELDS_class_1463ed040 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32;
struct class_1463ed040 { union { struct class_1463ed040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ed040 
#ifdef __cplusplus
struct class_1463ed040 * ctor_2(struct s_14001b020_1 *a2, uint32_t a3, uint32_t a4); struct class_1463ed040 * vf1(uint32_t a2); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ed040) == 36, "");
#define s_14195c930_32 class_146628a10

struct class_1463ed040;

extern const uint8_t g_1463ed040[];


#ifdef __cplusplus
}
#endif
