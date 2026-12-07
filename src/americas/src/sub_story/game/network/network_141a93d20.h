#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a93d50_32 s_140001550_32
#define s_141a93d50_33 s_140003a10_33
#define s_141a93d50_34 s_140003fc0_33

#define FD_SLOTS_class_14647b970 \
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
struct class_14647b970_vtbl { FD_SLOTS_class_14647b970 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b970_vtbl) == 88, "");
#define FD_FIELDS_class_14647b970 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_14647b970 { union { struct class_14647b970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647b970 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_14647b970 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647b970) == 40, "");

struct class_14647b970;

extern const uint8_t g_14647b970[];

struct class_14647b970 *sub_141a93d20(void);

#ifdef __cplusplus
}
#endif
