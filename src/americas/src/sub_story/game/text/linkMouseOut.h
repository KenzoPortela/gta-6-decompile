#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/userPresent.h"
#define s_144d413f0_1 s_1400720b0_37

#define FD_SLOTS_class_146740bb0 FD_SLOTS_class_14673d6b0
struct class_146740bb0_vtbl { FD_SLOTS_class_146740bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146740bb0_vtbl) == 128, "");
#define FD_SLOTS_class_146746860 FD_SLOTS_class_146740bb0
struct class_146746860_vtbl { FD_SLOTS_class_146746860 } __attribute__((packed));
_Static_assert(sizeof(struct class_146746860_vtbl) == 128, "");
#define FD_FIELDS_class_146740bb0 FD_FIELDS_class_14673d6b0
struct class_146740bb0 { union { struct class_146740bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146740bb0 
#ifdef __cplusplus
struct class_146740bb0 * ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146740bb0) == 248, "");
#define FD_FIELDS_class_146746860 FD_FIELDS_class_146740bb0
struct class_146746860 { union { struct class_146746860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146746860 
#ifdef __cplusplus
struct class_146746860 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146746860) == 248, "");

struct class_14663e7d0;
struct class_1467288e0;
struct class_146746860;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
struct s_1400720b0_37;

extern const uint8_t g_146734738[];
extern const uint8_t g_146746860[];

void *sub_144d413f0(void *a1, struct s_144d413f0_1 *a2);

#ifdef __cplusplus
}
#endif
