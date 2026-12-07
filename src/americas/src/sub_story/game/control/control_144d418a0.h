#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/userPresent.h"
#define s_144d418a0_1 s_1400720b0_37

#define FD_SLOTS_class_14673dfa0 FD_SLOTS_class_14673d6b0
struct class_14673dfa0_vtbl { FD_SLOTS_class_14673dfa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14673dfa0_vtbl) == 128, "");
#define FD_SLOTS_class_146744f70 FD_SLOTS_class_14673dfa0
struct class_146744f70_vtbl { FD_SLOTS_class_146744f70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146744f70_vtbl) == 128, "");
#define FD_FIELDS_class_14673dfa0 FD_FIELDS_class_14673d6b0
struct class_14673dfa0 { union { struct class_14673dfa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14673dfa0 
#ifdef __cplusplus
struct class_14673dfa0 * ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14673dfa0) == 248, "");
#define FD_FIELDS_class_146744f70 FD_FIELDS_class_14673dfa0
struct class_146744f70 { union { struct class_146744f70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146744f70 
#ifdef __cplusplus
struct class_146744f70 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146744f70) == 248, "");

struct class_1467288e0;
struct class_14673dfa0;
struct class_146744f70;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
struct s_140df08c0_2;
struct s_1400720b0_37;

extern const uint8_t g_146734708[];
extern const uint8_t g_14673dfa0[];
extern const uint8_t g_146744f70[];

void *sub_144d418a0(void *a1, struct s_144d418a0_1 *a2);

#ifdef __cplusplus
}
#endif
