#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

#define FD_SLOTS_class_1465aa180 FD_SLOTS_class_1465a9f20
struct class_1465aa180_vtbl { FD_SLOTS_class_1465aa180 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465aa180_vtbl) == 288, "");
#define FD_FIELDS_class_1465aa180 FD_FIELDS_class_1465a9f20
struct class_1465aa180 { union { struct class_1465aa180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465aa180 
#ifdef __cplusplus
struct class_1465aa180 * ctor(uint64_t a2); struct class_1465aa180 * deleting_dtor(uint32_t a2); struct s_140318010_0 * vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465aa180) == 1640, "");
#define s_14412a5c0_32 class_146628a10

struct class_1465aa180;

extern const uint8_t g_1465aa180[];
extern v128_t g_1499fafc0;

uint64_t class_1465ab8d0__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_14412a680(void);
void *class_1465ab8d0__vf4(uint64_t a1, void *a2);
uint64_t class_1465ab8d0__vf5(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
