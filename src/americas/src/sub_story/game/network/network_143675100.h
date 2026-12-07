#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_143675260_32 s_140072420_39

#define FD_SLOTS_class_146487940 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_146487940_vtbl { FD_SLOTS_class_146487940 } __attribute__((packed));
_Static_assert(sizeof(struct class_146487940_vtbl) == 136, "");
#define FD_FIELDS_class_146487940 FD_FIELDS_class_1464844a0
struct class_146487940 { union { struct class_146487940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146487940 
#ifdef __cplusplus
struct class_146487940 * ctor(); struct class_146487940 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146487940) == 336, "");

struct class_146487940;
struct class_14659e650;

extern const uint8_t g_1464868f0[];
extern const uint8_t g_146487940[];

struct class_146487940 *sub_143675100(void);
void sub_143675130(uint64_t a1, struct class_146487940 *a2);
uint64_t sub_143675140(void);
struct class_14659e650 *class_1464868f0__vf8(void);
int8_t class_146487940__vf5(uint64_t a1, uint32_t a2);
void *class_146487940__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146487940__vf8(void);

#ifdef __cplusplus
}
#endif
