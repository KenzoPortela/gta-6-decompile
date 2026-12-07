#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/userPresent.h"
#define s_144d43230_1 s_1400720b0_37

#define FD_SLOTS_class_14673f300 FD_SLOTS_class_14673d6b0
struct class_14673f300_vtbl { FD_SLOTS_class_14673f300 } __attribute__((packed));
_Static_assert(sizeof(struct class_14673f300_vtbl) == 128, "");
#define FD_SLOTS_class_146746120 FD_SLOTS_class_14673f300
struct class_146746120_vtbl { FD_SLOTS_class_146746120 } __attribute__((packed));
_Static_assert(sizeof(struct class_146746120_vtbl) == 128, "");
#define FD_FIELDS_class_14673f300 FD_FIELDS_class_14673d6b0
struct class_14673f300 { union { struct class_14673f300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14673f300 
#ifdef __cplusplus
struct class_14673f300 * ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14673f300) == 248, "");
#define FD_FIELDS_class_146746120 FD_FIELDS_class_14673f300
struct class_146746120 { union { struct class_146746120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146746120 
#ifdef __cplusplus
struct class_146746120 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146746120) == 248, "");

struct class_1467288e0;
struct class_14673f300;
struct class_146746120;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
struct s_140df08c0_2;
struct s_1400720b0_37;

extern const uint8_t g_146734678[];
extern const uint8_t g_14673f300[];
extern const uint8_t g_146746120[];

void *sub_144d43230(void *a1, struct s_144d43230_1 *a2);

#ifdef __cplusplus
}
#endif
