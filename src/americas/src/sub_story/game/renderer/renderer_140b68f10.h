#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"

#define FD_SLOTS_class_1465f6fb0 FD_SLOTS_class_1461e0360
struct class_1465f6fb0_vtbl { FD_SLOTS_class_1465f6fb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f6fb0_vtbl) == 16, "");
#define FD_FIELDS_class_1465f6fb0 FD_FIELDS_class_1461e0360
struct class_1465f6fb0 { union { struct class_1465f6fb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f6fb0 
#ifdef __cplusplus
struct class_1465f6fb0 * ctor(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f6fb0) == 96, "");
struct s_140b69130_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[308];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b69130_0) == 316, "");

struct s_140b69130_0;

extern const uint8_t g_1465f6fb0[];
extern uint8_t g_148d337c0[];
extern uint8_t g_148d337d0[];
extern uint8_t g_148d337e0[];
extern uint8_t g_148d337f0[];
extern uint8_t g_148d338a0[];
extern uint32_t g_148d338a4;
extern uint32_t g_148d338a8;
extern uint32_t g_148d338ac;
extern uint32_t g_149164f58;
extern uint64_t g_149164f68;
extern uint64_t g_149164f78;
extern uint8_t g_149164fa0;

int8_t sub_140b68f10(void);
void sub_140b68f20(void);
void sub_140b69050(void);
void sub_140b69070(void);
uint64_t sub_140b69130(struct s_140b69130_0 *a1);

#ifdef __cplusplus
}
#endif
