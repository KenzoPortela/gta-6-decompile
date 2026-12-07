#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b020.h"
#define s_141651260_0 s_14007da30_36

#define FD_SLOTS_class_146196c80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146196c80_vtbl { FD_SLOTS_class_146196c80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146196c80_vtbl) == 40, "");
#define FD_SLOTS_class_1461981f0 FD_SLOTS_class_146196c80
struct class_1461981f0_vtbl { FD_SLOTS_class_1461981f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461981f0_vtbl) == 40, "");
#define FD_SLOTS_class_14619a4c0 FD_SLOTS_class_146196a10
struct class_14619a4c0_vtbl { FD_SLOTS_class_14619a4c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619a4c0_vtbl) == 224, "");
#define FD_FIELDS_class_146196c80 \
    uint8_t _pad_0x8[40]; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[7];
struct class_146196c80 { union { struct class_146196c80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146196c80 
#ifdef __cplusplus
struct class_146196c80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146196c80) == 56, "");
#define FD_FIELDS_class_1461981f0 FD_FIELDS_class_146196c80 \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_1461981f0 { union { struct class_1461981f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461981f0 
#ifdef __cplusplus
void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461981f0) == 64, "");
#define FD_FIELDS_class_14619a4c0 FD_FIELDS_class_146196a10
struct class_14619a4c0 { union { struct class_14619a4c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619a4c0 
#ifdef __cplusplus
int32_t vf12(void *a2, void *a3); uint64_t vf22(); void vf24(struct s_1401f1400_1 *a2, struct s_140060340_1 *a3, uint8_t a4, uint32_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619a4c0) == 32, "");

struct class_146196c80;
struct class_14619a4c0;
struct s_14007da30_36;

extern const uint8_t g_146196c80[];
extern const uint8_t g_1461981f0[];

struct class_146196c80 *class_146196cb0__vf22(void);
struct s_141651260_0 *sub_141651260(struct s_141651260_0 *a1);

#ifdef __cplusplus
}
#endif
