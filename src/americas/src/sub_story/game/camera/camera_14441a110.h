#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14660a070 \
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
struct class_14660a070_vtbl { FD_SLOTS_class_14660a070 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660a070_vtbl) == 88, "");
#define FD_FIELDS_class_14660a070 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14660a070 { union { struct class_14660a070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660a070 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660a070) == 32, "");

struct class_14660a070;

extern const uint8_t g_14660a070[];

struct class_14660a070 *sub_14441a110(void);
void sub_14441a150(uint64_t a1, struct class_14660a070 *a2);

#ifdef __cplusplus
}
#endif
