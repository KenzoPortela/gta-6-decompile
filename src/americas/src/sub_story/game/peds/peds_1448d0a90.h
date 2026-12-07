#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448d0ad0_32 s_140001550_32
#define s_1448d0ad0_33 s_140003a10_33
#define s_1448d0ad0_34 s_140003fc0_33

#define FD_SLOTS_class_14668e170 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14668e170_vtbl { FD_SLOTS_class_14668e170 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668e170_vtbl) == 24, "");
#define FD_FIELDS_class_14668e170 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14668e170 { union { struct class_14668e170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668e170 
#ifdef __cplusplus
struct class_14668e170 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668e170) == 24, "");

struct class_14668e170;

extern const uint8_t g_14668e170[];

struct class_14668e170 *sub_1448d0a90(void);
void sub_1448d0ac0(uint64_t a1, struct class_14668e170 *a2);

#ifdef __cplusplus
}
#endif
