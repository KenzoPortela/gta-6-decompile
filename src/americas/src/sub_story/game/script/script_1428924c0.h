#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_1428920d0.h"

#define FD_SLOTS_class_1462fc390 FD_SLOTS_class_1463a7e00
struct class_1462fc390_vtbl { FD_SLOTS_class_1462fc390 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fc390_vtbl) == 72, "");
#define FD_FIELDS_class_1462fc390 FD_FIELDS_class_1463a7e00 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1462fc390 { union { struct class_1462fc390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fc390 
#ifdef __cplusplus
struct class_1462fc390 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fc390) == 40, "");

struct class_1462fc390;

extern const uint8_t g_1462fc390[];

struct class_1462fc390 *sub_1428924c0(void);
void sub_142892500(uint64_t a1, struct class_1462fc390 *a2);

#ifdef __cplusplus
}
#endif
