#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406b9040_1 s_1404bed30_32

#define FD_SLOTS_class_1463a3430 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1463a3430_vtbl { FD_SLOTS_class_1463a3430 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3430_vtbl) == 88, "");
#define FD_FIELDS_class_1463a3430 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint64_t f0x10_64;
struct class_1463a3430 { union { struct class_1463a3430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a3430 
#ifdef __cplusplus
int32_t vf4(struct s_1404bed30_32 *a2); struct class_1463a3430 * ctor(); struct class_1463a3430 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3430) == 24, "");

struct class_1463a3430;
struct s_1404bed30_32;


#ifdef __cplusplus
}
#endif
