#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f117a0_32 s_14005bce0_47

#define FD_SLOTS_class_1464fbe10 \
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
    fn_t vf10;
struct class_1464fbe10_vtbl { FD_SLOTS_class_1464fbe10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464fbe10_vtbl) == 88, "");
#define FD_FIELDS_class_1464fbe10 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[3]; \
    uint32_t f0x1c_32;
struct class_1464fbe10 { union { struct class_1464fbe10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464fbe10 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464fbe10) == 32, "");

struct class_1464fbe10;
struct s_14004dc20_0;

int32_t sub_140f11830(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
