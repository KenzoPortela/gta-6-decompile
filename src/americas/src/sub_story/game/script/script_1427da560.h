#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1427d1970.h"

#define FD_SLOTS_class_1462f5a90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31;
struct class_1462f5a90_vtbl { FD_SLOTS_class_1462f5a90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f5a90_vtbl) == 256, "");
#define FD_FIELDS_class_1462f5a90 FD_FIELDS_class_1462f2540
struct class_1462f5a90 { union { struct class_1462f5a90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f5a90 
#ifdef __cplusplus
int8_t vf1(void *a2); void * vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f5a90) == 408, "");

struct class_1462f5a90;

extern const uint8_t g_1462f5a90[];

struct class_1462f5a90 *sub_1427da560(void);
void sub_1427da5a0(uint64_t a1, struct class_1462f5a90 *a2);

#ifdef __cplusplus
}
#endif
