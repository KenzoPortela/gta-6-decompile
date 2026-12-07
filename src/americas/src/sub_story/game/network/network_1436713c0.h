#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_143671520_32 s_140072420_39

#define FD_SLOTS_class_146487700 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_146487700_vtbl { FD_SLOTS_class_146487700 } __attribute__((packed));
_Static_assert(sizeof(struct class_146487700_vtbl) == 136, "");
#define FD_FIELDS_class_146487700 FD_FIELDS_class_1464844a0 \
    uint8_t f0x150_8; \
    uint8_t _pad_0x151[7];
struct class_146487700 { union { struct class_146487700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146487700 
#ifdef __cplusplus
struct class_146487700 * ctor(); struct class_146487700 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146487700) == 344, "");

struct class_146487700;
struct class_14659e650;

extern const uint8_t g_1464862b0[];
extern const uint8_t g_146487700[];

struct class_146487700 *sub_1436713c0(void);
void sub_1436713f0(uint64_t a1, struct class_146487700 *a2);
uint64_t sub_143671400(void);
struct class_14659e650 *class_1464862b0__vf8(void);
int8_t class_146487700__vf5(uint64_t a1, uint32_t a2);
void *class_146487700__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146487700__vf8(void);

#ifdef __cplusplus
}
#endif
