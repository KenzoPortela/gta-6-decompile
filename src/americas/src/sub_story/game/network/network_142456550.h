#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_1424567d0_16 s_1400dbe70_16

#define FD_SLOTS_class_1461d7f80 FD_SLOTS_class_1465a9f20
struct class_1461d7f80_vtbl { FD_SLOTS_class_1461d7f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d7f80_vtbl) == 288, "");
#define FD_FIELDS_class_1461d7f80 FD_FIELDS_class_1465a9f20
struct class_1461d7f80 { union { struct class_1461d7f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d7f80 
#ifdef __cplusplus
int8_t vf24(); struct class_1461d7f80 * ctor(uint64_t a2); struct class_1461d7f80 * deleting_dtor(uint32_t a2); struct s_1400dbe70_16 * vf29(); uint64_t vf30(); void dtor(); void vf2(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d7f80) == 1640, "");
#define s_142456550_32 class_146628a10
#define s_1424566a0_32 class_146628a10

struct class_1461d7f80;
struct s_1400dbe70_16;

extern const uint8_t g_1461d7f80[];

uint64_t class_1461df090__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_142456610(void);
void *class_1461df090__vf4(uint64_t a1, void *a2);
uint64_t class_1461df090__vf5(uint64_t a1, uint8_t a2);
void *class_1461d7f80__vf7(uint64_t a1, void *a2);
uint64_t class_1461d7f80__vf8(void);

#ifdef __cplusplus
}
#endif
