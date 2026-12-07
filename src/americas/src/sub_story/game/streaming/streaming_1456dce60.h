#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"

#define FD_SLOTS_class_1465e8820 FD_SLOTS_class_1465e8640
struct class_1465e8820_vtbl { FD_SLOTS_class_1465e8820 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8820_vtbl) == 72, "");
#define FD_FIELDS_class_1465e8820 FD_FIELDS_class_1465e8640 \
    uint8_t _pad_0x24b[5]; \
    uint64_t f0x250_64;  \
    uint8_t _pad_0x258[72]; \
    uint8_t f0x2a0_8;
struct class_1465e8820 { union { struct class_1465e8820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8820 
#ifdef __cplusplus
struct class_1465e8820 * ctor(struct s_1403ca280_1 *a2); struct class_1465e8820 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8820) == 673, "");

struct class_1465e8820;

extern const uint8_t g_1465e8820[];

void sub_1456dceb0(struct class_1465e8820 *a1);

#ifdef __cplusplus
}
#endif
