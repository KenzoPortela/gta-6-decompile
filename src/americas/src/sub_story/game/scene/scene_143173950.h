#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d0a50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463d0a50_vtbl { FD_SLOTS_class_1463d0a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0a50_vtbl) == 40, "");
#define FD_FIELDS_class_1463d0a50 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463d0a50 { union { struct class_1463d0a50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d0a50 
#ifdef __cplusplus
int8_t vf2(void *a2); int8_t vf3(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5); struct class_1463d0a50 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0a50) == 16, "");

struct class_1463d0a50;

extern const uint8_t g_1463d0a50[];

struct class_1463d0a50 *sub_143173950(void);
void sub_143173980(uint64_t a1, struct class_1463d0a50 *a2);

#ifdef __cplusplus
}
#endif
