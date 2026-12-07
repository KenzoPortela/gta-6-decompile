#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99c70.h"

#define FD_SLOTS_class_146534c30 FD_SLOTS_class_146530ad0 \
    fn_t vf7;
struct class_146534c30_vtbl { FD_SLOTS_class_146534c30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534c30_vtbl) == 64, "");
#define FD_FIELDS_class_146534c30 FD_FIELDS_class_146530ad0 \
    uint8_t _pad_0x20[40]; \
    uint64_t f0x48_64; \
    uint8_t f0x50_8; \
    uint8_t _pad_0x51[7];
struct class_146534c30 { union { struct class_146534c30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534c30 
#ifdef __cplusplus
void * vf7(struct s_1400720b0_37 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146534c30) == 88, "");

struct class_146534c30;

extern const uint8_t g_146534c30[];

struct class_146534c30 *sub_143b9a5a0(void);
void sub_143b9a5e0(uint64_t a1, struct class_146534c30 *a2);

#ifdef __cplusplus
}
#endif
