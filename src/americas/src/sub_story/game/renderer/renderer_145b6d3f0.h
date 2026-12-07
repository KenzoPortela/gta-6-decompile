#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#define s_145b6d8d0_0 s_14122d3e0_1

#define FD_SLOTS_class_146186410 FD_SLOTS_class_1463da810
struct class_146186410_vtbl { FD_SLOTS_class_146186410 } __attribute__((packed));
_Static_assert(sizeof(struct class_146186410_vtbl) == 72, "");
#define FD_SLOTS_class_146186460 FD_SLOTS_class_1463da810
struct class_146186460_vtbl { FD_SLOTS_class_146186460 } __attribute__((packed));
_Static_assert(sizeof(struct class_146186460_vtbl) == 72, "");
#define FD_SLOTS_class_1461864b0 FD_SLOTS_class_1463da810
struct class_1461864b0_vtbl { FD_SLOTS_class_1461864b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461864b0_vtbl) == 72, "");
#define FD_FIELDS_class_146186410 FD_FIELDS_class_1463da810 \
    uint8_t _pad_0x8a1[15];
struct class_146186410 { union { struct class_146186410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146186410 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146186410) == 2224, "");
#define FD_FIELDS_class_146186460 FD_FIELDS_class_1463da810 \
    uint8_t _pad_0x8a1[15];
struct class_146186460 { union { struct class_146186460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146186460 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146186460) == 2224, "");
#define FD_FIELDS_class_1461864b0 FD_FIELDS_class_1463da810 \
    uint8_t _pad_0x8a1[15];
struct class_1461864b0 { union { struct class_1461864b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461864b0 
#ifdef __cplusplus
int32_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461864b0) == 2224, "");

struct class_146186460;
struct class_1463da810;
struct s_14122d3e0_1;

extern const uint8_t g_146186410[];
extern const uint8_t g_146186460[];
extern const uint8_t g_1461864b0[];
extern uint32_t g_146ada8b0;
extern uint32_t g_14a94e168;

void sub_145b6d3f0(uint32_t a1);
void sub_145b6d590(void);
void sub_145b6d5c0(void);
void sub_145b6d610(void);
void sub_145b6d660(uint32_t a1, uint32_t a2);
void sub_145b6d8d0(struct s_145b6d8d0_0 *a1);

#ifdef __cplusplus
}
#endif
