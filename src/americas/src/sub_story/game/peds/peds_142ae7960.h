#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ae7960_32 s_140001550_32
#define s_142ae7960_33 s_140003a10_33
#define s_142ae7960_34 s_140003fc0_33
#define s_142ae79d0_32 s_140001550_32
#define s_142ae79d0_33 s_140003a10_33
#define s_142ae79d0_34 s_140003fc0_33

#define FD_SLOTS_class_146536af0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146536af0_vtbl { FD_SLOTS_class_146536af0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146536af0_vtbl) == 48, "");
#define FD_FIELDS_class_146536af0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32;
struct class_146536af0 { union { struct class_146536af0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146536af0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146536af0) == 16, "");

struct class_146536af0;

extern const uint8_t g_146536af0[];

struct class_146536af0 *sub_142ae7960(void);
void sub_142ae79d0(uint64_t a1, struct class_146536af0 *a2);

#ifdef __cplusplus
}
#endif
