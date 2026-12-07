#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_1442ff710_32 s_140001440_32
#define s_1442ff710_33 s_140001440_32
#define s_1442ff710_34 s_14116f0a0_0

#define FD_SLOTS_class_1465c88a0 FD_SLOTS_class_14647da00 \
    fn_t vf13;
struct class_1465c88a0_vtbl { FD_SLOTS_class_1465c88a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c88a0_vtbl) == 112, "");
#define FD_FIELDS_class_1465c88a0 FD_FIELDS_class_14647da00 \
    uint8_t _pad_0x30[24]; \
    uint32_t f0x48_32;
struct class_1465c88a0 { union { struct class_1465c88a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c88a0 
#ifdef __cplusplus
int32_t vf13(); struct class_1465c88a0 * ctor_2(struct class_1465c99c0 *a2, void *a3); struct class_1465c88a0 * vf3(uint32_t a2); void ctor(); void vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c88a0) == 76, "");

struct class_1465c88a0;


#ifdef __cplusplus
}
#endif
