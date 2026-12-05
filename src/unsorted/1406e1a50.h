#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406e1a50_32 s_1400668b0_32
#define s_1406e1a80_0 s_14002dec0_36

#define FD_SLOTS_class_146612950 \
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
struct class_146612950_vtbl { FD_SLOTS_class_146612950 } __attribute__((packed));
_Static_assert(sizeof(struct class_146612950_vtbl) == 88, "");
#define FD_FIELDS_class_146612950 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[7]; \
    uint32_t f0x14_32;
struct class_146612950 { union { struct class_146612950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146612950 
#ifdef __cplusplus
int8_t vf4(struct s_14002dec0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146612950) == 24, "");

struct class_146612950;
struct s_14002dec0_36;


#ifdef __cplusplus
}
#endif
