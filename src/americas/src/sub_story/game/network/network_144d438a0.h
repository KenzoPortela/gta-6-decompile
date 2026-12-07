#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/userPresent.h"
#define s_144d438a0_1 s_1400720b0_37

#define FD_SLOTS_class_14673f9a0 FD_SLOTS_class_14673d6b0
struct class_14673f9a0_vtbl { FD_SLOTS_class_14673f9a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14673f9a0_vtbl) == 128, "");
#define FD_SLOTS_class_146746400 FD_SLOTS_class_14673f9a0
struct class_146746400_vtbl { FD_SLOTS_class_146746400 } __attribute__((packed));
_Static_assert(sizeof(struct class_146746400_vtbl) == 128, "");
#define FD_FIELDS_class_14673f9a0 FD_FIELDS_class_14673d6b0
struct class_14673f9a0 { union { struct class_14673f9a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14673f9a0 
#ifdef __cplusplus
struct class_14673f9a0 * ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14673f9a0) == 248, "");
#define FD_FIELDS_class_146746400 FD_FIELDS_class_14673f9a0
struct class_146746400 { union { struct class_146746400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146746400 
#ifdef __cplusplus
struct class_146746400 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146746400) == 248, "");

struct class_14663e7d0;
struct class_1467288e0;
struct class_14673f9a0;
struct class_146746400;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
struct s_140df08c0_2;
struct s_1400720b0_37;

extern const uint8_t g_146734648[];
extern const uint8_t g_14673f9a0[];
extern const uint8_t g_146746400[];

void *sub_144d438a0(void *a1, struct s_144d438a0_1 *a2);

#ifdef __cplusplus
}
#endif
