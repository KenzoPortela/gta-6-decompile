#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"

#define FD_SLOTS_class_1465adc20 FD_SLOTS_class_1465addd0 \
    fn_t vf34;
struct class_1465adc20_vtbl { FD_SLOTS_class_1465adc20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465adc20_vtbl) == 280, "");
#define FD_FIELDS_class_1465adc20 FD_FIELDS_class_1465addd0
struct class_1465adc20 { union { struct class_1465adc20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465adc20 
#ifdef __cplusplus
int8_t vf23(uint128_t a2); struct class_1465adc20 * ctor(struct s_144161180_1 *a2); struct class_1465adc20 * deleting_dtor(uint32_t a2); uint64_t vf30(); void * vf27(void *a2, void *a3); void dtor(); void sub_1441632b0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465adc20) == 1640, "");
#define s_1432365d0_32 class_146628a10

struct s_144161180_1;

uint64_t class_1463db2a0__vf1(uint64_t a1, struct s_144161180_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
