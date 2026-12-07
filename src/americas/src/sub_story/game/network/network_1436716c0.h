#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_143671820_32 s_140072420_39

#define FD_SLOTS_class_146487670 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_146487670_vtbl { FD_SLOTS_class_146487670 } __attribute__((packed));
_Static_assert(sizeof(struct class_146487670_vtbl) == 136, "");
#define FD_FIELDS_class_146487670 FD_FIELDS_class_1464844a0
struct class_146487670 { union { struct class_146487670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146487670 
#ifdef __cplusplus
struct class_146487670 * ctor(); struct class_146487670 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146487670) == 336, "");

struct class_146487670;
struct class_14659e650;

extern const uint8_t g_146486210[];
extern const uint8_t g_146487670[];

struct class_146487670 *sub_1436716c0(void);
void sub_1436716f0(uint64_t a1, struct class_146487670 *a2);
uint64_t sub_143671700(void);
struct class_14659e650 *class_146486210__vf8(void);
int8_t class_146487670__vf5(uint64_t a1, uint32_t a2);
void *class_146487670__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146487670__vf8(void);

#ifdef __cplusplus
}
#endif
