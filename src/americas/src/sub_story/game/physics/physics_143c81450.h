#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c81450_0 s_1411155e0_39
#define s_143c81450_32 s_140001550_32
#define s_143c81450_33 s_140003a10_33
#define s_143c81450_34 s_140003fc0_33

#define FD_SLOTS_class_14653d718 \
    fn_t vf0; \
    fn_t vf1;
struct class_14653d718_vtbl { FD_SLOTS_class_14653d718 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653d718_vtbl) == 16, "");
#define FD_FIELDS_class_14653d718
struct class_14653d718 { union { struct class_14653d718_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653d718 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653d718) == 8, "");

struct class_14653d718;
struct s_1411155e0_39;

extern const uint8_t g_14653d718[];

struct s_143c81450_0 *sub_143c81450(struct s_143c81450_0 *a1, struct class_14653d718 *a2);

#ifdef __cplusplus
}
#endif
