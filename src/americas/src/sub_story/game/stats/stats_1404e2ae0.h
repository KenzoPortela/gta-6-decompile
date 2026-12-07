#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"

#define FD_SLOTS_class_1463a2390 FD_SLOTS_class_1463a2290
struct class_1463a2390_vtbl { FD_SLOTS_class_1463a2390 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2390_vtbl) == 128, "");
#define FD_FIELDS_class_1463a2390 FD_FIELDS_class_1463a2290 \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;
struct class_1463a2390 { union { struct class_1463a2390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a2390 
#ifdef __cplusplus
int32_t vf13(); struct class_1463a2390 * ctor(); struct class_1463a2390 * deleting_dtor(uint32_t a2); uint64_t vf11(uint32_t a2); uint64_t vf7(void *a2); void * vf10(void *a2, uint64_t a3); void * vf2(void *a2); void * vf4(void *a2); void * vf5(void *a2); void * vf8(void *a2, uint64_t a3); void * vf9(void *a2, uint64_t a3); void dtor(); void vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2390) == 56, "");

struct class_1463a2390;


#ifdef __cplusplus
}
#endif
