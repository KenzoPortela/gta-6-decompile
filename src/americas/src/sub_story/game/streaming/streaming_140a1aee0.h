#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf720.h"
#define s_140a1b060_32 s_1400554e0_0

#define FD_SLOTS_class_1463153c0 FD_SLOTS_class_14630e5b0 \
    fn_t vf20;
struct class_1463153c0_vtbl { FD_SLOTS_class_1463153c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463153c0_vtbl) == 168, "");
#define FD_FIELDS_class_1463153c0 FD_FIELDS_class_14630e5b0
struct class_1463153c0 { union { struct class_1463153c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463153c0 
#ifdef __cplusplus
int8_t vf19(uint64_t a2, void *a3, uint64_t a4, uint64_t a5); struct class_1463153c0 * deleting_dtor(uint32_t a2); struct class_1463153c0 * vf11(int32_t a2); struct s_1401ebae0_34 * vf10(); struct s_1403313a0_36 * vf18(); uint128_t vf15(); uint128_t vf17(struct s_140007b80_0 *a2); void dtor(); void vf9(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463153c0) == 533584, "");
#define s_140a1b000_0 class_1463153c0
#define s_140a1b060_0 class_1463153c0

struct class_1463153c0;

float sub_140a1b000(struct class_1463153c0 *a1, void *a2);
void sub_140a1b060(struct class_1463153c0 *a1);

#ifdef __cplusplus
}
#endif
