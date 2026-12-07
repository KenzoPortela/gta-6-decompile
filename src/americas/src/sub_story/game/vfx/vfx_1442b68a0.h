#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14093bc40.h"
#define s_1442b68a0_32 s_14003d350_38

#define FD_SLOTS_class_1465cefa0 FD_SLOTS_class_1465cf230
struct class_1465cefa0_vtbl { FD_SLOTS_class_1465cefa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cefa0_vtbl) == 128, "");
#define FD_FIELDS_class_1465cefa0 FD_FIELDS_class_1465cf230
struct class_1465cefa0 { union { struct class_1465cefa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cefa0 
#ifdef __cplusplus
int32_t vf5(); struct class_1465cefa0 * ctor(void *a2, struct class_1465d8800 *a3); void vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cefa0) == 32, "");
struct s_1442b68a0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b68a0_1) == 24, "");
#define s_1442b68a0_33 class_146628a10

struct class_1465cefa0;
struct class_1465d8800;
struct s_1442b68a0_1;

extern const uint8_t g_1465cefa0[];

int8_t class_1465d8800__vf5(uint64_t a1, uint32_t a2);
void *class_1465d8800__vf6(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
