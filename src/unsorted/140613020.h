#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14661b370 \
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
struct class_14661b370_vtbl { FD_SLOTS_class_14661b370 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661b370_vtbl) == 88, "");
#define FD_FIELDS_class_14661b370 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_14661b370 { union { struct class_14661b370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661b370 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661b370) == 24, "");
struct s_140613020_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140613020_32) == 16, "");

struct class_14661b370;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
