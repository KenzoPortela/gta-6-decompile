#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a27540.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/task/ai_142644660.h"
#include "americas/src/sub_story/game/camera/camera_142652120.h"
#include "americas/src/sub_story/game/camera/camera_1426522f0.h"
#include "americas/src/sub_story/game/camera/camera_142652300.h"
#include "americas/src/sub_story/game/camera/camera_1426523e0.h"
#include "americas/src/sub_story/game/camera/camera_1426523f0.h"
#include "americas/src/sub_story/game/camera/camera_142652420.h"
#include "americas/src/sub_story/game/camera/camera_142652440.h"
#include "americas/src/sub_story/game/camera/camera_142652450.h"
#include "americas/src/sub_story/game/camera/camera_142652480.h"
#include "americas/src/sub_story/game/camera/camera_1426524a0.h"
#include "americas/src/sub_story/game/camera/camera_142652500.h"
#include "americas/src/sub_story/game/camera/camera_142652510.h"

uint64_t sub_145a27540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468fb388));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468fb388)), ((uint64_t)(sub_142652270)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142652280)), ((uint64_t)(sub_1426522b0)), ((uint64_t)(sub_1426522c0)));
        *(uint64_u *)&g_1468fb309 = sub_145a275a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a275a0(void)
{
    return sub_145a275b0();
}

uint64_t sub_145a275b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468fb1b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468fb1b0)), ((uint64_t)(sub_1426522f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_142652300)));
        *(uint64_u *)&g_1468fb099 = sub_145a27620();
        *(uint64_u *)&g_1468fb135 = sub_145a27630();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a27620(void)
{
    return sub_145a27690();
}

uint64_t sub_145a27630(void)
{
    return sub_145a27640();
}

uint64_t sub_145a27640(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468fb028));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468fb028)), ((uint64_t)(sub_1426523e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426523f0)), ((uint64_t)(sub_142652420)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a27690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468fadb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468fadb0)), ((uint64_t)(sub_142652440)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142652450)), ((uint64_t)(sub_142652480)), ((uint64_t)(sub_1426524a0)));
        *(uint64_u *)&g_1468fad30 = sub_145a276f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a276f0(void)
{
    return sub_145a27700();
}

uint64_t sub_145a27700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468faaf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468faaf0)), ((uint64_t)(sub_142652500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142652510)), ((uint64_t)(sub_142644660)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}
