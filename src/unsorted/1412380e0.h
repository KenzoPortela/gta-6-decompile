#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d3880 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463d3880_vtbl { FD_SLOTS_class_1463d3880 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d3880_vtbl) == 40, "");
#define FD_FIELDS_class_1463d3880 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[2984];
struct class_1463d3880 { union { struct class_1463d3880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d3880 
#ifdef __cplusplus
struct class_1463d3880 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d3880) == 3000, "");

struct class_1463d3880;

extern const uint8_t g_1463d3880[];

struct class_1463d3880 *sub_1412380e0(void);

#ifdef __cplusplus
}
#endif
