#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/userPresent.h"
#define s_144d47120_1 s_1400720b0_37

#define FD_SLOTS_class_146746200 FD_SLOTS_class_14673d6b0
struct class_146746200_vtbl { FD_SLOTS_class_146746200 } __attribute__((packed));
_Static_assert(sizeof(struct class_146746200_vtbl) == 128, "");
#define FD_FIELDS_class_146746200 FD_FIELDS_class_14673d6b0
struct class_146746200 { union { struct class_146746200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146746200 
#ifdef __cplusplus
struct class_146746200 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146746200) == 248, "");

struct class_14663e7d0;
struct class_1467288e0;
struct class_146746200;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
struct s_1400720b0_37;

extern const uint8_t g_146734588[];
extern const uint8_t g_146746200[];

void *sub_144d47120(void *a1, struct s_144d47120_1 *a2);

#ifdef __cplusplus
}
#endif
