#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146402000 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_146402000_vtbl { FD_SLOTS_class_146402000 } __attribute__((packed));
_Static_assert(sizeof(struct class_146402000_vtbl) == 80, "");
#define FD_FIELDS_class_146402000 \
    uint8_t _pad_0x8[1920];
struct class_146402000 { union { struct class_146402000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146402000 
#ifdef __cplusplus
struct class_146402000 * vf0(uint32_t a2); void vf1(int32_t a2, uint64_t a3, uint64_t a4, uint64_t a5); void vf2(int32_t a2); void vf3(int32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6); void vf5(int32_t a2); void vf6(int32_t a2); void vf7(int32_t a2); void vf8(int32_t a2); void vf9(int32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146402000) == 1928, "");

struct class_146402000;


#ifdef __cplusplus
}
#endif
