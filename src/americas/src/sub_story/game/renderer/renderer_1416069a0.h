#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99c70.h"
#define s_1416069a0_1 s_1400720b0_37

#define FD_SLOTS_class_146534c70 FD_SLOTS_class_146530ad0 \
    fn_t vf7;
struct class_146534c70_vtbl { FD_SLOTS_class_146534c70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534c70_vtbl) == 64, "");
#define FD_FIELDS_class_146534c70 FD_FIELDS_class_146530ad0 \
    uint8_t _pad_0x20[40]; \
    uint64_t f0x48_64; \
    uint8_t f0x50_8; \
    uint8_t _pad_0x51[7];
struct class_146534c70 { union { struct class_146534c70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534c70 
#ifdef __cplusplus
void * vf7(struct s_1400720b0_37 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146534c70) == 88, "");

struct class_146534c70;
struct s_1400720b0_37;


#ifdef __cplusplus
}
#endif
