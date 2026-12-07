#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430959a0_32 s_140004ce0_1

#define FD_SLOTS_class_1463cb790 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1463cb790_vtbl { FD_SLOTS_class_1463cb790 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb790_vtbl) == 112, "");
#define FD_FIELDS_class_1463cb790 \
    uint64_t f0x8_64;
struct class_1463cb790 { union { struct class_1463cb790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cb790 
#ifdef __cplusplus
int8_t vf5(); struct class_1463cb790 * ctor(uint64_t a2); uint64_t vf3(void *a2); void * vf7(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb790) == 16, "");
struct s_1430959a0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[324];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430959a0_33) == 336, "");

struct class_1463cb790;


#ifdef __cplusplus
}
#endif
