#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"

#define FD_SLOTS_class_1465b5740 FD_SLOTS_class_146187b70
struct class_1465b5740_vtbl { FD_SLOTS_class_1465b5740 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b5740_vtbl) == 16, "");
#define FD_FIELDS_class_1465b5740 FD_FIELDS_class_146187b70
struct class_1465b5740 { union { struct class_1465b5740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b5740 
#ifdef __cplusplus
struct class_1465b5740 * ctor(); struct class_1465b5740 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_140d00eb0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b5740) == 4232, "");
#define s_1403dba40_0 class_1465b5740

struct class_1465b5740;

extern uint8_t g_149a61180[];

void sub_1403dba20(void);
void sub_1403dba40(struct class_1465b5740 *a1);

#ifdef __cplusplus
}
#endif
