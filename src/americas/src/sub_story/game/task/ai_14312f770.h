#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_14312c800.h"

#define FD_SLOTS_class_1463ce500 FD_SLOTS_class_1463cdf10 \
    fn_t vf16; \
    fn_t vf17;
struct class_1463ce500_vtbl { FD_SLOTS_class_1463ce500 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce500_vtbl) == 144, "");
#define FD_FIELDS_class_1463ce500 FD_FIELDS_class_1463cdf10
struct class_1463ce500 { union { struct class_1463ce500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ce500 
#ifdef __cplusplus
struct s_140005a50_0 * vf17(struct s_140005a50_0 *a2); struct s_14003aff0_32 * vf16(); uint64_t vf9(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce500) == 48, "");

struct class_1463ce500;

extern const uint8_t g_1463ce500[];

struct class_1463ce500 *sub_14312f770(uint64_t a1);
struct class_1463ce500 *sub_14312f7b0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
