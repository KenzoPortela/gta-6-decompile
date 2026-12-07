#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1427d1900.h"
#define s_1427da1b0_32 s_140001550_32
#define s_1427da1b0_33 s_140001550_33

#define FD_SLOTS_class_1462f1720 FD_SLOTS_class_1462f2660
struct class_1462f1720_vtbl { FD_SLOTS_class_1462f1720 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f1720_vtbl) == 280, "");
#define FD_FIELDS_class_1462f1720 FD_FIELDS_class_1462f2660
struct class_1462f1720 { union { struct class_1462f1720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f1720 
#ifdef __cplusplus
__regs_t vf14(); int8_t vf1(void *a2); struct class_1462f1720 * ctor(); uint64_t vf19(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f1720) == 408, "");

struct class_1462f1720;

extern const uint8_t g_1462f1720[];
extern uint8_t g_1478af7d8[];
extern uint32_t g_1478af7dc;
extern uint64_t g_1478af7e0;
extern uint32_t g_1478af7e8;

struct class_1462f1720 *sub_1427da170(void);
void sub_1427da1a0(uint64_t a1, struct class_1462f1720 *a2);
uint64_t sub_1427da1b0(uint64_t a1, uint64_t a2);
void sub_1427da270(void);

#ifdef __cplusplus
}
#endif
