#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_14312c800.h"

#define FD_SLOTS_class_1463ce590 FD_SLOTS_class_1463cdf10 \
    fn_t vf16; \
    fn_t vf17;
struct class_1463ce590_vtbl { FD_SLOTS_class_1463ce590 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce590_vtbl) == 144, "");
#define FD_FIELDS_class_1463ce590 FD_FIELDS_class_1463cdf10
struct class_1463ce590 { union { struct class_1463ce590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ce590 
#ifdef __cplusplus
uint64_t vf9(); void * vf17(void *a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce590) == 48, "");

struct class_1463ce590;

extern const uint8_t g_1463ce590[];

struct class_1463ce590 *sub_14312cb10(uint64_t a1);
struct class_1463ce590 *sub_14312cb50(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
