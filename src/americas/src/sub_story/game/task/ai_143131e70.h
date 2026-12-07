#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_14312c800.h"

#define FD_SLOTS_class_1463ce0c0 FD_SLOTS_class_1463cdf10 \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18;
struct class_1463ce0c0_vtbl { FD_SLOTS_class_1463ce0c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce0c0_vtbl) == 152, "");
#define FD_FIELDS_class_1463ce0c0 FD_FIELDS_class_1463cdf10 \
    uint8_t _pad_0x30[16];
struct class_1463ce0c0 { union { struct class_1463ce0c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ce0c0 
#ifdef __cplusplus
int8_t vf7(); uint64_t vf9(); void vf18(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce0c0) == 64, "");

struct class_1463ce0c0;

extern const uint8_t g_1463ce0c0[];

struct class_1463ce0c0 *sub_143131e70(uint64_t a1);
struct class_1463ce0c0 *sub_143131ec0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
