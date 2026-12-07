#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14330c100.h"
#define s_14330c1e0_1 s_14001b020_1

#define FD_SLOTS_class_1463ead20 FD_SLOTS_class_1463eacc0
struct class_1463ead20_vtbl { FD_SLOTS_class_1463ead20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ead20_vtbl) == 96, "");
#define FD_SLOTS_class_1463ead80 FD_SLOTS_class_1463eacc0
struct class_1463ead80_vtbl { FD_SLOTS_class_1463ead80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ead80_vtbl) == 96, "");
#define FD_SLOTS_class_1463eade0 FD_SLOTS_class_1463eacc0
struct class_1463eade0_vtbl { FD_SLOTS_class_1463eade0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eade0_vtbl) == 96, "");
#define FD_FIELDS_class_1463ead20 FD_FIELDS_class_1463eacc0 \
    uint8_t _pad_0x28[8]; \
    uint8_t f0x30_8;
struct class_1463ead20 { union { struct class_1463ead20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ead20 
#ifdef __cplusplus
struct class_1463ead20 * ctor(struct s_14001b020_1 *a2, uint8_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ead20) == 49, "");
#define FD_FIELDS_class_1463ead80 FD_FIELDS_class_1463eacc0
struct class_1463ead80 { union { struct class_1463ead80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ead80 
#ifdef __cplusplus
struct class_1463ead80 * ctor(struct s_14001b020_1 *a2, void *a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ead80) == 40, "");
#define FD_FIELDS_class_1463eade0 FD_FIELDS_class_1463eacc0 \
    uint8_t _pad_0x28[8]; \
    uint32_t f0x30_32;
struct class_1463eade0 { union { struct class_1463eade0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eade0 
#ifdef __cplusplus
struct class_1463eade0 * ctor(struct s_14001b020_1 *a2, float a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eade0) == 52, "");
#define s_14330cd20_32 class_146628a10
#define s_14330ce40_32 class_146628a10
#define s_14330cf60_32 class_146628a10

struct class_1463ead20;
struct class_1463ead80;
struct class_1463eade0;
struct s_14001b020_1;

extern const uint8_t g_1463ead20[];
extern const uint8_t g_1463ead80[];
extern const uint8_t g_1463eade0[];
extern uint32_t g_148568b34;
extern uint32_t g_148568b6c;
extern uint32_t g_148568ba4;
extern uint32_t g_148568bdc;

int32_t class_1463eae40__vf0(void);
void sub_14330cd20(struct s_14330c1e0_1 *a1, void *a2, void *a3);
int32_t class_1463eade0__vf0(void);
void sub_14330ce40(struct s_14330c1e0_1 *a1, void *a2, void *a3);
int32_t class_1463ead80__vf0(void);
void sub_14330cf60(struct s_14330c1e0_1 *a1, void *a2, void *a3);
int32_t class_1463ead20__vf0(void);

#ifdef __cplusplus
}
#endif
